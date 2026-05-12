#include<stdio.h>
int main()
{
	FILE*fp;
	fp=fopen("C:\\PPSC\\FILE1.txt","r+");
	fseek(fp,0,SEEK_END);
	fprintf(fp," cse_13");
	fclose(fp);
	return 0;
}
