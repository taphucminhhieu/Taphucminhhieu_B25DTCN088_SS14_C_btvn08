#include <stdio.h>
#include <math.h>

int is_prime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
int is_perfect(int n) {
    if (n <= 1) {
        return 0; 
    }
    long long sum_of_divisors = 1; 

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            sum_of_divisors += i; 
        }
    }
    if (sum_of_divisors == (long long)n) {
        return 1; 
    } else {
        return 0; 
    }
}
int main() {
    int num1, num2;
    printf("Nhap so nguyen thu nhat: ");
    if (scanf("%d", &num1) != 1) return 1;

    printf("Nhap so nguyen thu hai: ");
    if (scanf("%d", &num2) != 1) return 1;
    
    printf("\n=== KET QUA KIEM TRA SO HOAN HAO ===\n");
    printf("So %d: ", num1);
    if (is_perfect(num1)) {
        printf("LA so hoan hao.\n");
    } else {
        printf("KHONG phai so hoan hao.\n");
    }
    printf("So %d: ", num2);
    if (is_perfect(num2)) {
        printf("LA so hoan hao.\n");
    } else {
        printf("KHONG phai so hoan hao.\n");
    }

    return 0;
}
