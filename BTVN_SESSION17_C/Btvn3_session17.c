#include<stdio.h>
#include<string.h>

int main(){
	char chuoi_1[100], chuoi_2[100];
	
	printf("Hay nhap chuoi thu nhat : ");
	fgets(chuoi_1, sizeof(chuoi_1), stdin);
	chuoi_1[strcspn(chuoi_1, "\n")] = '\0';
	printf("Hay nhap chuoi thu hai : ");
	fgets(chuoi_2, sizeof(chuoi_2), stdin);
	chuoi_2[strcspn(chuoi_2, "\n")] = '\0';
	
	for(int i = 0; i<strlen(chuoi_1); i++){
		printf("%c", chuoi_1[i]);
	}
	printf(" ");	
	for(int i = 0; i<strlen(chuoi_2); i++){
		printf("%c", chuoi_2[i]);
	}
	return 0;
}
