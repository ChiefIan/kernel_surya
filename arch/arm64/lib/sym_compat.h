/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef __ARM64_LIB_SYM_COMPAT_H
#define __ARM64_LIB_SYM_COMPAT_H

#ifndef SYM_FUNC_START
#define SYM_FUNC_START(name)		ENTRY(name)
#endif
#ifndef SYM_FUNC_END
#define SYM_FUNC_END(name)		ENDPROC(name)
#endif
#ifndef SYM_FUNC_ALIAS
#define SYM_FUNC_ALIAS(alias, name)	.globl alias; .set alias, name
#endif
#ifndef SYM_FUNC_ALIAS_WEAK
#define SYM_FUNC_ALIAS_WEAK(alias, name) \
	.weak alias; .set alias, name
#endif

#endif /* __ARM64_LIB_SYM_COMPAT_H */
