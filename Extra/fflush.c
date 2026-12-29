//Application of fflush in C
#include <stdio.h>
#include <unistd.h> //sleep() on linux

int main(void){
	printf("Loading...");
	fflush(stdout);
	sleep(3);
	printf(" done\n");
	return 0;
}

//What is the use of fflush??
/* To show prompts or progress essages that don't end in a newline
- To save log data to a file promtply, so less is lost if the program crashes
- before fork(), so buffered output isn't printed twice
- with fflush(NULL), which flushes all open output streams
*/

//Now new question here what is fork() here??
/* System call on unix systems that creates a new process by dupilcating the one calling it the original is the parent and the copy  is child
- The parent outputs the child process id and in child it returns 0 if it fails, it returns -1 and no child is created
- used by including the <unistd.h> file
*/

