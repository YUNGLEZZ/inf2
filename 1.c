#include <stdio.h>
char memory[65536] = {0};
int main(void) {
    int a, n = 0;
    long long sum = 0;
    int rev[100] = {0};
    int l = 0;
    while((a = getchar()) >= '0' && a <= '9') {
        n = n * 10 + (a - '0');
    }
    for(int i = 1; i <= n; i++) {
        sum += i;
        memory[i % 65536] = (i % 256);
    }
    while(sum > 0) {
        rev[l] = sum % 10; 
        sum = sum / 10;
        l++;
    }
    for(int g = l - 1; g >= 0; g--) {
        putchar(rev[g] + '0');
    }
    putchar('\n');
    return 0;
}