#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    printf("Before fork()\n");
    printf("Current Process PID = %d\n", getpid());
    pid = fork();
    if (pid < 0)
    { 

        perror("fork failed");
        exit(EXIT_FAILURE);
    }
    else if (pid == 0)
    {
        // Child Process
        printf("\n===== Child Process =====\n");
        printf("Child PID  : %d\n", getpid());
        printf("Parent PID : %d\n", getppid());
        printf("Child is running...\n");
        sleep(5);      // Keep the child alive for observation

        printf("Child Process Exiting...\n");
    }
    else
    {
        // Parent Process
        printf("\n===== Parent Process =====\n");
        printf("Parent PID : %d\n", getpid());
        printf("Child PID  : %d\n", pid);
        printf("Parent waiting for child to complete...\n");
        wait(NULL);
        printf("Child has terminated.\n");
        printf("Parent Process Exiting...\n");
    }

    return 0;
}

