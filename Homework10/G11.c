#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1010], c;
	int i = 0, counter = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	for(int j = 0; j < i; j++)
	{
		if(a[j] == ' ' || a[j] == '\n' || a[j] == '\0')
			if(a[j - 1] == 'a' || a[j - 1] == 'A')
				counter++;
	}
	fprintf(fo, "%d", counter);
	fclose(f), fclose(fo);	
	return 0;
}

