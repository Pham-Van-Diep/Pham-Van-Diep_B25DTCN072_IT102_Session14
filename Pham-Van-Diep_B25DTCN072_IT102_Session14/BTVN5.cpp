/*
1.Khai bao va gan gia tri cho chuoi
2.Duyet tung ky tu trong chuoi
->Neu gap 1 ky tu la dau cach thi ky tu truoc do dem la 1 tu
3.In ra so tu
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[]="hello world";
    int i, count = 0;

    for(i = 0; str[i] != '\0'; i++) {
        if ((i == 0 && str[i] != ' ') || (str[i] != ' ' && str[i-1] == ' ')) {
            count++;
        }
    }
    printf("%d\n", count);

    return 0;
}
