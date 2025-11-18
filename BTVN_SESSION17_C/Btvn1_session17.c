#include<stdio.h>
#include<string.h>


int main(){
	char str[100];
	
	printf("Moi ban nhap chuoi bat ki : ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
	int flag = 0 ; 
	for(int i= 0; i<strlen(str)/2; i++){
		if(str[i]!=str[strlen(str)-1-i]){
		flag = -1;
		break;
		}
	}
	if(flag == 0){
		printf("La Palindome");
	}else{
		printf("Khong phai palindome");
	}
	return 0;
}
