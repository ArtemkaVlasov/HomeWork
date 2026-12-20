#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1010], c;
	int i = 0, pos = 0, dotpos;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		if(a[i] == '/')
			pos = i;
		i++;
	}
	for(int j = pos; j < i; j++)
	{
		if(a[j + 1] == '.')
		{
			dotpos = j + 1;
			break;
		}
		if(a[j + 1] == '\n' || a[j + 1] == EOF || a[j + 1] == '\0')
		{
			dotpos = j + 1;
			break;
		}
			
	}
	for(int j = 0; j < dotpos; j++)
	{
		fprintf(fo, "%c", a[j]);
	}
	fprintf(fo, "%s", ".html");
	fclose(f), fclose(fo);	
	return 0;
}

