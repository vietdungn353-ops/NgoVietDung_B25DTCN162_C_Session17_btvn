#include<stdio.h>
#include<string.h>

int main(){
	
	int temp, count = 0;
	char chuoi[1000], word ;
	
	printf("Hay nhap chuoi : ");
	fgets(chuoi, sizeof(chuoi), stdin);
	chuoi[strcspn(chuoi, "\n")] = '\0';
	
	printf("Hay nhap ki tu ban muon xoa : ");
	scanf("%c", &word);
	
	int j = strlen(chuoi);
	
	int k;
	
	for(int i= 0; i<j; i++){
		if(chuoi[i]==word){
			for(int k = i; k<j; k++){
				chuoi[k] = chuoi[k+1];
			}
			j--;
			i--;
		}
	}
	printf("Chuoi sau khi cap nhat la : %s", chuoi);
	
	return 0;
}
