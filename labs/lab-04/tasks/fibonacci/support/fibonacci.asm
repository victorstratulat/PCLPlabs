; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .data
    N: dq 7          ; N-th fibonacci number to calculate

section .text
    global main
    extern printf

main:
    push rbp
    mov rbp, rsp

    mov rcx, QWORD [N]       ; we want to find the N-th fibonacci number; N = RCX = 7
    PRINTF64 `%d\n\x0`, rcx  ; DO NOT REMOVE/MODIFY THIS LINE

    ; TODO: calculate the N-th fibonacci number (f(0) = 0, f(1) = 1)
    xor rdx , rdx
	mov rbx , 1
	mov rax , 1 ;stocam interatia curenta
	jmp fib
	xor rax, rax

    leave
    ret
fib:
	;se fac cele 7 iteratii
	cmp rax , rcx
	je printf_res
	mov r8 , rdx
	mov rdx , rbx
	add rbx , r8
	inc rax
	jmp fib
	
printf_res:
	PRINTF64 `%d\n\x0` , rbx
	leave
	ret

