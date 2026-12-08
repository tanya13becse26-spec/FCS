#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child  : replacing myself with 'ls -l'\n");
        execlp("ls", "ls", "-l", NULL);
        perror("exec failed");
    }
    else {
        wait(NULL);
        printf("Parent : child has completed\n");
    }
    return 0;
}
