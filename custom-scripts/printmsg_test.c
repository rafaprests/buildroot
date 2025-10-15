#include <stdio.h>
#include <unistd.h>
#include <sys/syscall.h>

#define SYS_printmsg 387  // mesmo número que você usou no syscall_32.tbl

int main(int argc, char **argv)
{
    if (argc != 2) {
        printf("Uso: %s <mensagem>\n", argv[0]);
        return 1;
    }

    long ret = syscall(SYS_printmsg, argv[1]);
    printf("retorno: %ld\n", ret);
    return 0;
}

