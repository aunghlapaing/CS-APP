	.file	"specialArithDiv.c"
	.text
	.globl	imul_one_div
	.type	imul_one_div, @function
imul_one_div:
.LFB11:
	.cfi_startproc
	movq	%rdx, %rax
	cqto
	idivq	%rcx
	movq	%rax, (%rdi)
	movq	%rdx, (%rsi)
	ret
	.cfi_endproc
.LFE11:
	.size	imul_one_div, .-imul_one_div
	.globl	main
	.type	main, @function
main:
.LFB12:
	.cfi_startproc
	movl	$0, %eax
	ret
	.cfi_endproc
.LFE12:
	.size	main, .-main
	.ident	"GCC: (GNU) 16.1.1 20260625"
	.section	.note.GNU-stack,"",@progbits
