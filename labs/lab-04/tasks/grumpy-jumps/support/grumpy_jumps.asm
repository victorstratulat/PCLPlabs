; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .data
    wrong: db 'Not today, son.',0
    right: db 'Well done!',0

section .text
    global main
    extern printf

main:
    push rbp
    mov rbp, rsp

    mov rax, 0x2         ; TODO3.1: modify rax register
    mov rbx, 0x3         ; TODO3.1: modify rbx register
    mov rcx, 0x5                ; hardcoded; DO NOT change
    cmp rax, rbx
    jns bad ; sare doar daca SF = 0 , adica rezultatul este pozitiv
    cmp rcx, rbx
    jb bad ; jump doar daca primul numar este mai mic decat al doilea , adica CF = 1
    add rax, rbx ; trebuie sa ne de a un rezultat egal cu rcx
    xor rax, rcx
    jnz bad ; daca ZF = 0 , daca rezultatul ultimei operatii a fost 0 se face saltul
	; => rcx = rax

good:
    PRINTF64 `%s\n\x0`, right
    xor rax, rax

bad:
    PRINTF64 `%s\n\x0`, wrong
    xor rax, rax

    leave
    ret
