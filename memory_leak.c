#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	
	int i = 0;
	size_t total_allocated = 0;

	while(1){
		void *m = malloc(1024*1024);
		if(!m){
			printf("Error to allocate memory\n");
			break;
		}

		memset(m,0,1024*1024);
		total_allocated += 1024*1024;

		printf("i: %d | Total memory allocated: %.2f MB\n", i++, total_allocated / (1024*1024));
	}
	return 0;
}
