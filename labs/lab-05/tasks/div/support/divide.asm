; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

; https://en.wikibooks.org/wiki/X86_Assembly/Arithmetic

section .data
    dividend1 db 91
    divisor1 db 27
    dividend2 dd 67254
    divisor2 dw 1349
    dividend3 dq 69094148
    divisor3 dq 12345678
    dividend4 dq 0x00000000FFFFFFFF, 0x0000000000000000
    divisor4 dq 0x0000000000010000

section .text
extern printf
global main
main:
    push rbp
    mov rbp, rsp

    xor rax, rax

    mov al, byte [dividend1]
    mov bl, byte [divisor1]
    div bl

    xor rbx, rbx
    mov bl, al
    PRINTF64 `Quotient: %hhu\n\x0`, rbx

    xor rbx, rbx
    mov bl, ah
    PRINTF64 `Remainder: %hhu\n\x0`, rbx

    ; TODO: Calculate quotient and remainder for dividend2 / divisor2.

	xor rdx, rdx
	mov eax , DWORD [dividend2]
	mov dx , ax
	shr eax , 16
	xchg ax , dx
	mov bx , word [divisor2]	
	div bx

	xor rbx , rbx
	mov bx , ax
	PRINTF64 `Quotient: %hu\n\x0`, rbx

	xor rbx , rbx
	mov bx , dx
	PRINTF64 `Remainder: %hu\n\x0`, rbx

    ; TODO: Calculate quotient and remainder for dividend3 / divisor3.

	mov rax , [dividend3]
	xor rdx , rdx
	mov rbx , [divisor3]
	div rbx

	mov rbx , rax
	PRINTF64 `Quotient: %llu\n\x0`, rbx

	xor rbx , rbx
	mov rbx , rdx
	PRINTF64 `Remainder: %llu\n\x0`, rbx
	

    ; TODO: Calculate quotient and remainder for dividend4 / divisor4.

	xor rdx , rdx
	mov rax , [dividend4]
	mov rbx , [divisor4]
	div rbx

	mov rbx , rax
	PRINTF64 `Quotient: %llu\n\x0`, rbx

	xor rbx , rbx
	mov rbx , rdx
	PRINTF64 `Remainder: %llu\n\x0`, rbx

    leave
    ret
