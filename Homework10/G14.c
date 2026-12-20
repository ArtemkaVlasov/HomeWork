#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1010], c;
	int i = 0, counter = 0, namepos;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		if(a[i] == ' ' && counter == 0)
		{
			counter++;
			namepos = i;
		}
		i++;
	}
	fprintf(fo, "%s", "Hello, ");
	for(int j = namepos + 1; ; j++)
	{
		if(a[j] == ' ')
			break;
		fprintf(fo, "%c", a[j]);
	}
	fprintf(fo, "%c", ' ');
	for(int j = 0; j < namepos; j++)
	{
		fprintf(fo, "%c", a[j]);
	}
	fprintf(fo, "%s", "!\0");
	fclose(f), fclose(fo);	
	return 0;
}

