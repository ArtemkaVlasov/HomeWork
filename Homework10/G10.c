#include <stdio.h>

int main(int argc, char **argv)
{
    FILE *f, *fo;
    f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
    char a[1001] = {'0'}, c;
    int i = 0, k = 0, n = 0, endpos = 0;

    while((c = fgetc(f)) != EOF)
    {
        a[i] = c;
        i++;
    }

    for(int j = 0; j < i; j++)
    {
        if(a[j] == ' ' || a[j] == '\n')
        {
            if(n < k)
            {
                n = k;
                endpos = j;
            }
            k = 0;
        }
        else
        {
            k++;
        }
    }

    if(n < k)
    {
        n = k;
        endpos = i;
    }

    for(int j = endpos - n; j < endpos; j++)
    {
        if(a[j] != ' ' && a[j] != '\n')
            fprintf(fo, "%c", a[j]);
    }

    fclose(f), fclose(fo);
    return 0;
}
