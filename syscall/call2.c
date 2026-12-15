//

#define _GNU_SOURCE
#include <unistd.h>
#include <sys/syscall.h>

int main() {
    const char *msg = "Hello from raw syscall!\n";
    // syscall(номер, арг1, арг2, арг3...)
    syscall(SYS_write, 1, msg, 25);
    syscall(SYS_exit, 0);
}

