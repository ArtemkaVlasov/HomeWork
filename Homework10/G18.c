#include <stdio.h>

void spaceDeleted(char* a, int size);

int main(int argc, char **argv)
{
	FILE *f;
	f = fopen("input.txt", "r");
	char a[1005], c;
	int i = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	spaceDeleted(a, i);
	fclose(f);	
	return 0;
}

void spaceDeleted(char* a, int size)
{
	FILE *fo;
	fo = fopen("output.txt", "w");
	for(int i = 0; i < size; i++)
	{
		if(a[i] != ' ')
			fprintf(fo, "%c", a[i]);
		if(a[i] != ' ' && a[i + 1] == ' ')
			fprintf(fo, "%c", ' ');
	}
	fclose(fo);
	return;
}
