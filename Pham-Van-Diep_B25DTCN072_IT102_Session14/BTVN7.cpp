/*
1.Khai bao chuoi va gan gia tri
2.Tao 3 bien dem countLetter, countDigit, countSpecial
3.Duyet tung ky tu nam trong chuoi
->Neu ky tu nam trong a-z hoac A-Z tang countLetter
->Neu ky tu nam trong 0-9 tang countDigit
->Neu nam ngoai 2 cai tren tang countSpecial
4.In ra ket qua
*/

#include <stdio.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int countLetter = 0, countDigit = 0, countSpecial = 0;
    int i = 0;
    
    while (str[i] != '\0') {
        if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')){
            countLetter++;
        }
        else if(str[i] >= '0' && str[i] <= '9'){
            countDigit++;
        }
        else{
            countSpecial++;
        }
        i++;
    }
    printf("So ky tu la chu cai: %d\n", countLetter);
    printf("So ky tu la chu so: %d\n", countDigit);
    printf("So ky tu dac biet: %d\n", countSpecial);

    return 0;
}
