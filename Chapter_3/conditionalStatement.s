	.file	"conditionalStatement.c"
	.text
	.section	.rodata.str1.1,"aMS",@progbits,1
.LC0:
	.string	"a is greater"
.LC1:
	.string	"a is smaller"
	.text
	.globl	conditionalStatement
	.type	conditionalStatement, @function
conditionalStatement:
.LFB11:
	.cfi_startproc
	testw	%di, %di
	je	.L2
	cmpw	%di, (%rsi)
	jl	.L3
.L2:
	leaq	.LC1(%rip), %rax
	ret
.L3:
	movw	%di, (%rsi)
	leaq	.LC0(%rip), %rax
	ret
	.cfi_endproc
.LFE11:
	.size	conditionalStatement, .-conditionalStatement
	.section	.rodata.str1.1
.LC2:
	.string	"end of the statement: %s\n"
	.text
	.globl	main
	.type	main, @function
main:
.LFB12:
	.cfi_startproc
	subq	$24, %rsp
	.cfi_def_cfa_offset 32
	movq	%fs:40, %rax
	movq	%rax, 8(%rsp)
	xorl	%eax, %eax
	movw	$20, 6(%rsp)
	leaq	6(%rsp), %rsi
	movl	$10, %edi
	call	conditionalStatement
	movq	%rax, %rsi
	leaq	.LC2(%rip), %rdi
	movl	$0, %eax
	call	printf@PLT
	movq	8(%rsp), %rax
	subq	%fs:40, %rax
	jne	.L8
	movl	$0, %eax
	addq	$24, %rsp
	.cfi_remember_state
	.cfi_def_cfa_offset 8
	ret
.L8:
	.cfi_restore_state
	call	__stack_chk_fail@PLT
	.cfi_endproc
.LFE12:
	.size	main, .-main
	.ident	"GCC: (GNU) 16.1.1 20260625"
	.section	.note.GNU-stack,"",@progbits
