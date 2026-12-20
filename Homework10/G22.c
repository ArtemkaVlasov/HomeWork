#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
	char a[25], c, word[4] = {'_'};
	int i = 0;
	while((c = fgetc(f)) != EOF)
	{
		a[i] = c;
		i++;
	}
	word[0] = a[0];
	for(int j = 1; j < i; j++)
	{
		if(a[j] == 'b' || a[j] == 'f' || a[j] == 'p' || a[j] == 'v')
		{
			a[j] = '1';
		}
		if(a[j] == 'c' || a[j] == 'g' || a[j] == 'j' || a[j] == 'k' || a[j] == 'q' || a[j] == 's' || a[j] == 'x' || a[j] == 'z')
		{
			a[j] = '2';
		}
		if(a[j] == 'd' || a[j] == 't')
		{
			a[j] = '3';
		}
		if(a[j] == 'l')
		{
			a[j] = '4';
		}
		if(a[j] == 'm' || a[j] == 'n')
		{
			a[j] = '5';
		}
		if(a[j] == 'r')
		{
			a[j] = '6';
		}
		if(a[j] == 'h' || a[j] == 'w')
		{
			a[j] = '_';
		}
	}
	for(int j = 1; j < i; j++)
	{
		if(a[j] < '0' || a[j] > '9')
		{
			a[j] = '_';
		}
	}
	char last = '_';
    for (int j = 1; j < i; j++)
    {
        if (a[j] >= '0' && a[j] <= '9')
        {
            if (a[j] == last)
                a[j] = '_';
            else
                last = a[j];
        }
    }

    int counter = 1;
    for (int j = 1; j < i && counter < 4; j++)
    {
        if (a[j] >= '0' && a[j] <= '9')
        {
            word[counter] = a[j];
            counter++;
        }
    }
	fprintf(fo, "%c", word[0]);
	for(int j = 1; j < 4; j++)
	{
		if(word[j] >= '0' && word[j] <= '9')
		{
			fprintf(fo, "%c", word[j]);
		}
		else
		{
			fprintf(fo, "%c", '0');
		}
	}
	fclose(f), fclose(fo);	
	return 0;
}

