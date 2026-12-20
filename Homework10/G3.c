#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1000], c;
	int i = 0;
	while((c = fgetc(f)) != '\n' || (c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	for(int j = 0; j < i - 1; j++)
	{
		if(a[j] == a[i - 1])
		{
			fprintf(fo, "%d ", j);
		}
	}
	fclose(f), fclose(fo);	
	return 0;
}

