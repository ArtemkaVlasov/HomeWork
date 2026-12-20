#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[100000], c;
	int i = 0, big = 0, small = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	for(int j = 0; j < i; j++)
	{
		if(a[j] >= 'a' && a[j] <= 'z')
			small++;
		if(a[j] >= 'A' && a[j] <= 'Z')
			big++;
	}
	fprintf(fo, "%d %d", small, big);
	fclose(f), fclose(fo);	
	return 0;
}

