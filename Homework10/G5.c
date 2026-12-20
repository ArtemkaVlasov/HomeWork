#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1000] = {'0'}, c;
	int i = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	for(int j = 0; j < i - 1; j++)
	{
		switch(a[j])
		{
			case 'a':
				a[j] = 'b';
				break;
			case 'A':
				a[j] = 'B';
				break;
			case 'b':
				a[j] = 'a';
				break;
			case 'B':
				a[j] = 'A';
				break;
		}
	}
	for(int j = 0; j < i - 1; j++)
	{
		if(a[j] != '0')
			fprintf(fo, "%c", a[j]);
	}
	fclose(f), fclose(fo);	
	return 0;
}

