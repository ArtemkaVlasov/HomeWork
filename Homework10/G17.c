#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1005], b, c;
	int i = 0, cd = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	for(int j = 0; j < i; j++)
	{
		cd = 0;
		if(a[j] != ' ' && j + 1 < i)
		{
			b = a[j];
			for(int k = j + 1; k < i; k++)
			{
				if(a[k] == ' ')
					cd++;
				if(a[k] != ' ' && a[k] != '\n')
				{
					a[j] = a[k];
					a[k] = b;
					j++;
					break;
				}
			}
		}
		j += cd;
	}
	for(int j = 0; j < i; j++)
	{
		fprintf(fo, "%c", a[j]);
	}
	fclose(f), fclose(fo);	
	return 0;
}

