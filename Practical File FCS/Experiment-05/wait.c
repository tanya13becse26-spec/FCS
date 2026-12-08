#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    int status;
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child  : started, PID = %d\n", getpid());
        sleep(2);
        printf("Child  : exiting with status 3\n");
        exit(3);
    }
    else {
        printf("Parent : waiting for child %d\n", pid);
        wait(&status);
        printf("Parent : child finished, exit status = %d\n", WEXITSTATUS(status));
    }
    return 0;
}
