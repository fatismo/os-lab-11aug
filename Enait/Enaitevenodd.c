#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <stdlib.h>

int main(){
	int id;
	printf("Process created - ");
	id = fork();
	int limit = 25;
	int even = 0;
	int odd = 0;
	
	if (id == -1){
		printf("failed");
		exit(0);
	}
	printf("%d \n", id);
	
	if (id == 0){
		printf("child success");
		printf ("child -%d \n", getpid());
		printf("parent - %d\n", getppid());
		for (int i = 1; i<limit ; i++){
			if (i%2 == 0){
				even = even + i;
			}
		}
		printf("even - %d\n", even);
	}
	else{
		printf ("child -%d \n", getpid());
		printf("parent - %d\n", getppid());
		for (int i = 1; i<limit ; i++){
			if (i % 2 != 0){
			odd = odd + i;
			}
		}
		printf("odd - %d\n", odd);
	}
}
