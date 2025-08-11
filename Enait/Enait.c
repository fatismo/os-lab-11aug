#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <stdlib.h>

int main() {
	int id;
	int n;
	printf ("Enter the number of terms: ");
	scanf ("%d",&n);
	//printf("\n Process creation \n");
	id = fork();
	if (id== -1){
		printf("\n Unable to create \n");
		exit (0);
	}
	if (id == 0){
		printf("\n Even numbers are: ");
		int sum =0;
		for (int i = 0; i<n; i++){
			if (i%2 == 0){
				printf("%d \n", i);
				sum = sum + i;
			
			}
		}
		printf ("Sum is : %d", sum);
		//printf ("Child created\n" );
		//printf ("\n In child pid: %d", getpid());
		//printf ("\n In child ppid: %d", getppid());
		sleep(5);
	}
	else{
		printf("\n Odd numbers are: ");
		int sum =0;
		for (int i = 0; i<n; i++){
			if (i%2 != 0){
				printf("%d \n", i);
				sum = sum + i;
			
			}
		}
		//printf("\n Parent process \n");
		//printf("\n In child pid: %d", getpid());
		//printf("\n In child ppid : %d", getppid());
		sleep(10);
	}
}
