#include <stdio.h>

int main(int argc, char **argv)
{
    FILE *f, *fo;
    f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
    char a[1010] = {'0'}, c, cao[3] = "Cao";
    char *name = "Ling";
    int i = 0;

    while ((c = fgetc(f)) != EOF)
    {
        a[i] = c;
        i++;
    }

    for (int j = 0; j < i; j++)
    {
        if (j + 2 < i && a[j] == cao[0] && a[j + 1] == cao[1] && a[j + 2] == cao[2])
        {
            fprintf(fo, "%s", name);
            j += 2;
        }
        else
        {
            fprintf(fo, "%c", a[j]);
        }
    }

    fclose(f), fclose(fo);
    return 0;
}
