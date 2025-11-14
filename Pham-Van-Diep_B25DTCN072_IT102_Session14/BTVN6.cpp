/*
1.Khai bao va gan gia tri chuoi
2.Duyet tung ki tu
3.Kiem tra xem co phai chu cai khong 
4.Neu co thi tang dem
5.In ra ket qua
*/

#include<stdio.h>
#include<string.h>

int main(){
	char str[]="Hello World 123";
	int count=0;
	
	for(int i=0; i<strlen(str); i++){
		if((str[i]>='A'&&str[i]<='Z')||(str[i]>='a'&&str[i]<='z')){
			count++;
		}
	}
	printf("So ky tu la chu cai trong chuoi la: %d",count);
}