#include <stdio.h>
#define N 26
void createPolindrom(char* a, int size, int bkv[N]);

int main(int argc, char **argv)
{
	FILE *f;
	f = fopen("input.txt", "r");
	char a[1005], c;
	int i = 0, azbuka[N] = {0};
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		azbuka[c - 'a']++;
		i++;
	}
	createPolindrom(a, i, azbuka);
	fclose(f);	
	return 0;
}

void createPolindrom(char* a, int size, int bkv[N])
{
	int plsize = 0, center = -1;
	for(int i = 0; i < N; i++)
	{
		plsize += (bkv[i] / 2) * 2;
		if(bkv[i] % 2 != 0 && center == -1)
		{
			center = i;
			plsize++;
		}
	}
	FILE *fo;
	fo = fopen("output.txt", "w");
	for(int i = 0; i < N; i++)
	{
		int k = bkv[i] / 2;
		for(int j = 0; j < k; j++)
		{
			fprintf(fo, "%c", 'a' + i);
		}
	}
	if(center != -1)
	{
		fprintf(fo, "%c", 'a' + center);
	}
	for(int i = N - 1; i >= 0; i--)
	{
		int k = bkv[i] / 2;
		for(int j = 0; j < k; j++)
		{
			fprintf(fo, "%c", 'a' + i);
		}
	}
	fclose(fo);
	return;
}
