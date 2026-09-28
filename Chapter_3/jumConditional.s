	.file	"jumConditional.c"
	.text
	.globl	secondMethod
	.type	secondMethod, @function
secondMethod:
.LFB11:
	.cfi_startproc
	leal	(%rdi,%rsi), %eax
	ret
	.cfi_endproc
.LFE11:
	.size	secondMethod, .-secondMethod
	.globl	firstMethod
	.type	firstMethod, @function
firstMethod:
.LFB12:
	.cfi_startproc
	call	secondMethod
	ret
	.cfi_endproc
.LFE12:
	.size	firstMethod, .-firstMethod
	.section	.rodata.str1.8,"aMS",@progbits,1
	.align 8
.LC0:
	.string	"Method call: Testing for conditional Jum instruction: %d\n"
	.text
	.globl	main
	.type	main, @function
main:
.LFB13:
	.cfi_startproc
	subq	$8, %rsp
	.cfi_def_cfa_offset 16
	movl	$10, %esi
	movl	$10, %edi
	call	firstMethod
	movl	%eax, %esi
	leaq	.LC0(%rip), %rdi
	movl	$0, %eax
	call	printf@PLT
	movl	$0, %eax
	addq	$8, %rsp
	.cfi_def_cfa_offset 8
	ret
	.cfi_endproc
.LFE13:
	.size	main, .-main
	.ident	"GCC: (GNU) 16.1.1 20260625"
	.section	.note.GNU-stack,"",@progbits
