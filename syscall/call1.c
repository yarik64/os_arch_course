// syscall

#include <unistd.h>
#include <sys/syscall.h>
#include <stdio.h>

int main() {
    // SYS_getpid — это макрос с номером системного вызова getpid
    long pid = syscall(SYS_getpid);
    printf("PID процесса: %ld\n", pid);

    // SYS_getuid — номер системного вызова для получения UID
    long uid = syscall(SYS_getuid);
    printf("UID пользователя: %ld\n", uid);

    return 0;
}
