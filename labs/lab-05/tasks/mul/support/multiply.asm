
; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .data
    num1 db 43
    num2 db 39
    num1_w dw 1349
    num2_w dw 9949
    num1_d dd 134932
    num2_d dd 994912
    num1_q dq 9223372036854775800
    num2_q dq 12345678

section .text
extern printf
global main
main:
    push rbp
    mov rbp, rsp

    mov al, byte [num1]
    mov bl, byte [num2]
    mul bl

    PRINTF64 `Result is: 0x%hx\n\x0`, rax

    mov ax, word [num1_w]
    mul word [num2_w]
    PRINTF64 `Result is: 0x%hx%04hx\n\x0`, rdx, rax

    mov eax, dword [num1_d]
    mul dword [num2_d]
    PRINTF64 `Result is: 0x%x%08x\n\x0`, rdx, rax

    mov rax, qword [num1_q]
    mul qword [num2_q]
    PRINTF64 `Result is: 0x%lx%016lx\n\x0`, rdx, rax

    leave
    ret