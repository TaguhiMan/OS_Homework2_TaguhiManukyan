#include <stdio.h> 
#include <sys/types.h> 
#include <unistd.h>
#include <stdint.h>

int main() 
{ 	
       	printf("Before fork\n");
	pid_t  pid;

	pid = fork(); 
	if(pid == 0)
		printf("Child 1\n");
	else 
		printf("Parent after 1 fork\n");
	printf("pid=%d, ppid=%d\n", getpid(), getppid());
	

	pid = fork();
        if(pid == 0)
                printf("Child 2\n");
        else
                printf("Parent after 2 fork\n");
        printf("pid=%d, ppid=%d\n", getpid(), getppid());
	
	
	pid = fork();
        if(pid == 0)
                printf("Child 3\n");
        else
                printf("Parent after 3 fork\n");
        printf("pid=%d, ppid=%d\n", getpid(), getppid());


	return 0; 
} 
