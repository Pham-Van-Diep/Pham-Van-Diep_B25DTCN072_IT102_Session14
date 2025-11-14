/*
1.Khai bao chuoi va gan gia tri
2.Dung vong lap for de duyet tung ky tu trong chuoi
3.In ra moi ky tu, sau do in them dau cach
4.Dung lai khi gap ki tu ket thuc chuoi
*/

#include<stdio.h>
#include<string.h>

int main(){
	
	char str[]="Hello World";
	for(int i=0; i<strlen(str); i++){
		printf("%c ", str[i]);
	}
}