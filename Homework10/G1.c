#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *outputf;
	f = fopen("input.txt", "r");
	outputf = fopen("output.txt", "w");
	int a = 0;
	signed char c;
	while ( (c=fgetc(f))!=EOF ) 
	{
		if(c == '\n' || c == '\0')
			break;
		fputc(c, outputf);
		a++;
			
	}
	fputs(", ", outputf);
	fseek(f, 0, SEEK_SET);
	while ( (c=fgetc(f))!=EOF ) 
	{
		if(c == '\n' || c == '\0')
			break;
		fputc(c, outputf);
	}
	fputs(", ", outputf);
	fseek(f, 0, SEEK_SET);
	while ( (c=fgetc(f))!=EOF ) 
	{
		if(c == '\n' || c == '\0')
			break;
		fputc(c, outputf);
	}
	fprintf(outputf, " %d", a);
	fclose(outputf);
	fclose (f);

	return 0;
}

