#include <stdio.h>
#include <math.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char c;
	int i = 0;
	while((c = fgetc(f)) != EOF)
	{
		if(c == '*')
		{
			i++;
		}
	}
	if(i == 0)
	{
		fprintf(fo, "%s", "NO");
		fclose(f), fclose(fo);
		return 0;
	}
	int k = (int)sqrtl(2.0 * i);
	if((k * (k + 1) / 2) != i)
	{
		fprintf(fo, "%s", "NO");
		fclose(f), fclose(fo);
		return 0;
	}
	for (int j = 1; j <= k; j++)
	{
		for (int l = 0; l < k - j; l++)
		{
			fprintf(fo, "%c", ' ');
		}
		for (int l = 0; l < j; l++)
		{
			if(l > 0)
			{
				fprintf(fo, "%c", ' ');
			}
			fprintf(fo, "%c", '*');
		}
		fprintf(fo, "%c", '\n');
	}
	fclose(f), fclose(fo);	
	return 0;
}

