#include <stdio.h>

long factorial(int n);

int main(){
    int n = 5;
    if (n < 0) {
        printf("Khong tinh duoc giai thua cua so am\n");
        return 0;
    }
    printf("Giai thua cua %d la %ld\n", n, factorial(n));
    return 0;
}

long factorial(int n){
    if (n == 0){
        return 1;
    } else {
        return (long)n * factorial(n - 1);
    }
}
