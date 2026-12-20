#include <stdio.h>

int is_palindrom(char a[], int size, int i);

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[1000], c;
	int i = 0;
	c = fgetc(f);
	while(c != EOF && c != '\n')
	{
		a[i] = c;
		i++;
		c = fgetc(f);
	}
	printf(" %d \n", i/2);
	if(is_palindrom(a, 1000, i))
		fprintf(fo, "YES");
	else
		fprintf(fo, "NO");
	fclose(f), fclose(fo);	
	return 0;
}

int is_palindrom(char a[], int size, int i)
{
	for(int j = 0; j < i / 2; j++)//kazak
	{
		printf(" %c-%c ", a[j], a[i - 1 - j]); 
		if(a[j] != a[i - 1 - j])
		{
			printf("NO");
			return 0;
		}
	}
	return 1;
}
