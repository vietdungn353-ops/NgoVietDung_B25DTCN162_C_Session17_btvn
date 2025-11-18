#include<ctype.h>
#include<stdio.h>
#include<string.h>

int main(){
	
	int choice ;
	char str[100];
	
	printf("Hay nhap chuoi ky tu bat ky : ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
	do{
		printf("\n--------Menu-------\n");
		printf("1.Chuoi chu hoa\n");
		printf("2.Chuoi chu thuong\n");
		printf("3.Thoat");
		printf("Moi ban nhap lua chon : ");
		scanf("%d", &choice);
		
		switch(choice != 3){
			case 1 :
				printf("Chuoi sau khi cap nhat la : ");
				for(int i = 0; i<strlen(str); i++){
					str[i]=toupper(str[i]);
					printf("%c", str[i]);
				}
			break;
			
			default : {
				printf("Loi thong so ");
				break;
			}
		}
	}while(choice!=3);
	
	return 0;
}
