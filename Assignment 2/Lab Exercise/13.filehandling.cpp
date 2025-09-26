#include <stdio.h>
int main()
{
	FILE *fptr;
	fptr = fopen("LogicalQuestions.txt","r");
	
	char ch;
	ch = fgetc(fptr);
	
	while(ch !=EOF)
	{
		printf("%c",ch);
		ch = fgetc(fptr);
	}
//	fprintf(fptr,"%c",'T');
//	fprintf(fptr,"%c",'R');
//	fprintf(fptr,"%c",'E');
//	fprintf(fptr,"%c",'E');
//	char ch;
//	fscanf(fptr,"%c",&ch);
//	printf("Char is : %c",ch);
//	if(fptr == NULL)
//	{
//		printf("FIle Nahi Hai");
//	}
//	else
//	fclose(fptr);
}
