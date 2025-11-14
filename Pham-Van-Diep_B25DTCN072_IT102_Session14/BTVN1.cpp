/*
1.Khai bao chuoi
2.Yeu cau nguoi dung nhap chuoi
3.In chuoi
4.Tinh do dai chuoi bang ham
5.In do dai chuoi
*/

#include<stdio.h>
#include<string.h>

int main(){
	
	char str[100];
	printf("Nhap vao 1 chuoi: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	printf("Chuoi vua nhap la: %s\n", str);
	
	int length = strlen(str);
	printf("Do dai cua chuoi la: %d\n",length);
}