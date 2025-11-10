#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main(){
    pid_t pid1,pid2;
    printf("Parent started : Pid : %d\n",getpid());
    pid1=fork();
    if(pid1==0){
        printf("Child 1:Pid:%d,PPID = %d\n",getpid(),getppid());
        sleep(2);
        printf("Child 1 finished\n");
        exit(0);
    }

    pid2 = fork();
    if(pid2 == 0){
        printf("Child 2:PID = %d,PPID=%d\n",getpid(),getppid());
        sleep(5);
        printf("Child 2 finished\n");
        exit(0);
    }

    printf("Parent waiting for child process.....\n");
    wait(NULL);
    wait(NULL);
    printf("Parent:All children completed.\n");
    return 0;
}