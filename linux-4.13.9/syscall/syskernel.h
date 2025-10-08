#ifndef _SYSkERNEL_H
#define _SYSkERNEL_H

#include <linux/syscalls.h>

asmlinkage long sys_printmsg(const char __user *msg);

#endif /* _SYSkERNEL_H */
