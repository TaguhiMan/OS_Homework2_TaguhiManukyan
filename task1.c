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
		execl("/bin/ls","ls", NULL);
	else
		wait(NULL);
		printf("Parent proccess done\n");

	return 0; 
}
