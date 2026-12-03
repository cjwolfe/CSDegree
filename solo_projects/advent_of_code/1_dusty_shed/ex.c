#include <stdio.h>
#include "bst.h"
#define MAXLEN 100


/*
 * Identify the three most common ids in the list.
 */
/*
int filelen(FILE *fp);
int[] import(FILE *fp);
*/
void filecopy(FILE *ifp, FILE *ofp);

void sort(FILE *ifp, struct Node *root);
// stolen from cat: concatenate files version 1 from p 162
int main(int argc, char *argv[]){
		// import list from spaced text to array
		//int list[filelen(f)] = import(f);

		FILE *fp;
		struct Node *root = NULL;

		insertNode(root, 200);
		insertNode(root, 20);
		insertNode(root, 50);
		insertNode(root, 00);
		insertNode(root, 200);
	
		postOrder(root);




		/*

		void filecopy(FILE *, FILE *);

		int array[100];


		if(argc == 1) // no args; copy standard intput
				filecopy(stdin, stdout);
		else
				while (--argc > 0)
						if((fp = fopen(*++argv, "r")) == NULL) {
								printf("cat: can't open %s\n", *argv);
								return 1;
						} else {
								sort(fp, array);
								fclose(fp);
						}
		*/
		return 0;
}
void filecopy(FILE *ifp, FILE *ofp)
{
		int c;
		while ((c = getc(ifp)) != EOF)
				putc(c,ofp);
}
void sort(FILE *ifp, struct Node *root){
		int c;
		while ((c = getc(ifp)) != EOF){
				insertNode(root, c);
		}
}
