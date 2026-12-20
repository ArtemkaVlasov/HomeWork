#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	int a, j = 2;
	char c = 'A';
	fscanf(f,"%d",  &a);
	for(int i = 1; i <= a; i++)
	{
		if(i % 2 == 0)
		{
			fprintf(fo, "%d", j);
			j += 2;
			if(j > 8)
				j = 2;
		}
		else
		{
			fputc(c, fo);
			c++;
		}
	}
	fclose(fo);
	fclose (f);
	return 0;
}

