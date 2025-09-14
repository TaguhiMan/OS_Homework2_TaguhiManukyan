#include <stdio.h> 
#include <sys/types.h> 
#include <unistd.h>
#include <stdint.h>
#include <sys/wait.h>
int main() 
{ 	
	pid_t pid;
	pid = fork();
	if(pid == 0)
		execl("/bin/echo", "echo","Hello from the child process", NULL);

	waitpid(pid, NULL, 0);

        printf("Parent process done\n");

  

	return 0; 
} 
