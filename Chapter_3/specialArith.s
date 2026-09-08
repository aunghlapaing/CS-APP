	.file	"specialArith.c"
	.text
	.globl	imul_one
	.type	imul_one, @function
imul_one:
.LFB11:
	.cfi_startproc
	movq	%rdx, %rax
	mulq	%rsi
	movq	%rax, (%rdi)
	movq	%rdx, 8(%rdi)
	ret
	.cfi_endproc
.LFE11:
	.size	imul_one, .-imul_one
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
