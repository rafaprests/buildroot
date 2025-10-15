#include <linux/kernel.h>
#include <linux/syscalls.h>
#include <linux/uaccess.h>  // strncpy_from_user
#include "syskernel.h"

SYSCALL_DEFINE1(printmsg, const char __user *, msg)
{
    char buf[256];
    long copied;

    copied = strncpy_from_user(buf, msg, sizeof(buf));
    if (copied < 0 || copied == sizeof(buf))
        return -EFAULT;

    printk(KERN_INFO "printmsg syscall called with: \"%s\"\n", buf);
    return 0;
}
