; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .data
    myString: db "Hello, World!", 0
    N: dq 6                         ; N = 6

section .text
    global main
    extern printf

main:
    push rbp
    mov rbp, rsp

    mov rcx, QWORD [N]              ; rcx will store the value of N
    PRINTF64 `%d\n\x0`, rcx         ; DO NOT REMOVE/MODIFY THIS LINE

    mov rax, 2
    mov r8, 1
    cmp rax, r8
    je print   
    mov rax , 1                     ; TODO1: rax > r8?
    xor rax, rax

    leave
    ret

print:
                                    ; TODO2.2: print "Hello, World!" N times
                                    ; TODO2.1: print "Goodbye, World!
	xor rbx , rbx
	cmp QWORD[N] , 0
	jg loop
	PRINTF64 `%s\n\x0` , goodbyeString

loop:
	PRINTF64 `%s\n\x0` , myString
	inc rbx
	cmp rbx , QWORD [N]
	jl loop
	PRINTF64 `%s\n\x0` , goodbyeString

	xor rax , rax
	leave
	ret