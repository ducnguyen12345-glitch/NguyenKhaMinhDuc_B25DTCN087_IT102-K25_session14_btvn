#include <stdio.h>
int timMax(int a[], int n){
	if(n==1){
		return a[0];
		}
	int maxConLai = timMax(a, n-1);
	if (a[n-1] > maxConLai){
		return a[n-1];
	}else{
		return maxConLai;
	}
}
int main(){
	int n=5;
	int a[] = {1,2,3,4,5};
	printf("So lon nhat trong mang la: %d", timMax(a,n));
	
	return 0;
}

