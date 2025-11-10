#include <stdio.h>

int isPerfect(int n){
	int sum = 0;
	for(int i=1; i<n; i++){
		if(n%i==0)
		sum+=i;
	}
	if(sum==n)
		return 1;
	else 
		return 0;	
}
int main(){
	int a, b;
	printf("Nhap so 2 nguyen: ");
	scanf("%d %d", &a, &b);
	
	if(isPerfect(a)){
		printf("\n%d la so hoan hao", a);
	}else{
		printf("\n%d khong la so hoan hao", a);
	}
	
	if(isPerfect(b)){
		printf("\n%d la so hoan hao", b);
	}else{
		printf("\n%d khong la so hoan hao", b);
	}
	return 0;
}

