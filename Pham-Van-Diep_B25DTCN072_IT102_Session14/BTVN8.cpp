/*
1.Khai bao va gan gia tri cho chuoi
2.Duyet tung ki tu trong chuoi
3.Chu cai dau cua chuoi-> viet hoa
4.Neu sau dau cach la chu cai-> viet hoa
5.In ra ket qua
*/

#include<stdio.h>
#include<string.h>

int main() {
    char str[] = "hello world";
    int i = 0;

    if (str[0] >= 'a' && str[0] <= 'z') {
        str[0] -= 32;
    }

    while (str[i] != '\0') {
        if (str[i] == ' ' && str[i + 1] >= 'a' && str[i + 1] <= 'z') {
            str[i + 1] -= 32;
        }
        i++;
    }

    printf("%s", str);

    return 0;
}
