#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1000], c;
	int i = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	for(int j = 0; j < i; j++)
	{
		for(int k = 0; k < j; k++)
		{
			if(a[j] == a[k])
			{
				a[j] = '\n';
			}
		}
	}
	for(int j = 0; j < i; j++)
	{
		if(a[j] != '\n' && a[j] != ' ')
		{
			fprintf(fo, "%c", a[j]);
		}
	}
	fclose(f), fclose(fo);	
	return 0;
}
