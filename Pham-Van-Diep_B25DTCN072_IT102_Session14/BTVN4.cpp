/*
1.Khai bao va gan gia tri cho chuoi
2.Yeu cau nguoi dung nhap vao 1 ki tu
3.Duyet tung ki tu bang vong lap for
4.So sanh tung ky tu cua chuoi bang vong lap for
5.Dem so lan trung khop
6.In ra ket qua
*/

#include<stdio.h>
#include<string.h>

int main(){
	char str[]="Hello World";
	char character;
	int count=0;
	
	printf("Nhap vao 1 ky tu bat ki: ");
	scanf("%c",&character);
	
	for(int i=0; i<strlen(str); i++){
		if(str[i]==character){
			count++;
		}
	}
	printf("Ky tu '%c' xuat hien %d lan trong chuoi %s", character, count, str);
}