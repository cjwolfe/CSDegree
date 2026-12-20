#include <stdio.h>
/*
struct node{
		this.node
struct grades{
	char* assignment;
	double points;
	double possible;
	node* next;
};
*/

int main(){
		char* fname = "grades.txt";
		FILE *fp = fopen("grades.txt","r");

		if (fp == NULL){
				printf("Error!\n");
				return 1;
		}
		
		int c;
		while((c = getc(fp)) != EOF)
				if(c != "\n") putc(c, fp);
		return 0;
}
