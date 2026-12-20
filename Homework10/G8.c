#include <stdio.h>

int main(void) {
    FILE *f, *fo;
	f = fopen("input.txt", "r"), fo = fopen("output.txt", "w");
    char s[1005];
    int a[1005], n = 0, i = 0, j, t;

    fgets(s, 1005, f);

    while (s[i] != '\0') {
        if (s[i] >= '0' && s[i] <= '9') {
            int x = 0;
            while (s[i] >= '0' && s[i] <= '9') {
                x = x * 10 + (s[i] - '0');
                i++;
            }
            a[n++] = x;
        } else {
            i++;
        }
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }

    for (i = 0; i < n; i++) {
        if (i) fprintf(fo, " ");
        fprintf(fo, "%d", a[i]);
    }

	fclose(f), fclose(fo);	
    return 0;
}
