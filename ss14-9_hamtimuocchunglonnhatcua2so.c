#include <stdio.h>
int uocLonNhat(int a, int b) {
	if(b==0)
		return a;
	else
		return uocLonNhat(b, a%b);
}
int main(){
	int a=48, b=18;
	printf("Uoc chung lon nhat cua %d va %d la: %d", a, b, uocLonNhat(a,b));
	return 0;
}

