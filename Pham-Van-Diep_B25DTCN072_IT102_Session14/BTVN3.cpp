/*
1.Khai bao va gan tri cho chuoi
2.Tinh so dai bang strlen
3.Duyet chuoi tu cuoi ve dau
4.In tung ki tu theo thu tu nguoc lai
*/

#include<stdio.h>
#include<string.h>

int main(){
	char str[]="Hello World";
	int len=strlen(str);
	
	for(int i=len-1; i>=0; i--){
		printf("%c", str[i]);
	}
}