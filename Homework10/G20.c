#include <stdio.h>
#define N 26

int is_palindrom(char *s, int size);

int main(void)
{
    FILE *f = fopen("input.txt", "r");
    char a[1005], c;
    int i = 0;
    while ((c = fgetc(f)) != EOF)
        if (c >= 'a' && c <= 'z')
            a[i++] = c;
    a[i] = 0;
    fclose(f);
    printf(is_palindrom(a, i) ? "YES" : "NO");
    return 0;
}

int is_palindrom(char *s, int size)
{
    int bkv[N] = {0}, odd = 0;
    for (int i = 0; i < size; i++)
        bkv[s[i] - 'a']++;
    for (int i = 0; i < N; i++)
        if (bkv[i] % 2)
            odd++;
    return odd <= 1;
}
