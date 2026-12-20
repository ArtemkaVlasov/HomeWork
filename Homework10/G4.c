#include <stdio.h>

#define N 100

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[N] = {0}, b[N] = {0}, c;
	int i = 0, _ = 0;
	while((c = fgetc(f)) != EOF)
	{
		if(c == ' ')
		{
			i = 0;
			_ = 1;
		}
		if(_ == 0)
			a[i] = c;
		else
			b[i] = c;
		i++;
	}
	for(int j = 0; j < N; j++)
	{
		int counter = 0;
		int counter_a = 0;
		for(int k = 0; k < N; k++)
		{
			if(a[j] == b[k])
			{
				counter++;
			}
			if(a[j] == a[k])
			{
				counter_a++;
			}
		}
		if(counter == 1 && counter_a == 1)
			fprintf(fo, "%c ", a[j]);
	}
	fclose(f), fclose(fo);	
	return 0;
}
