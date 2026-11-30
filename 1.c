#include <stdio.h>
#define SIZE 100
char memory[65536] = {0};
char data[256 * 1024] = {0};
int main(void) {
    int a, b, g = 0;
    int n = 123;
    long long sum = 0;
    int rev[100] = {0};
    char model_cpu[SIZE] = {0};
    int l = 0;
    setbuf(stdin, NULL);
    while((b = getchar()) != EOF && b != '\n') {
        model_cpu[g++] = b;
    }
    int key = (int)model_cpu[0]; 
    while((a = getchar()) >= '0' && a <= '9') {
        n = n * 10 + (a - '0');
    }
    for(int i = 1; i <= 123; i++) {
        sum += i;
        memory[i % 65536] = (i % 256);
        data[i % (1024 * 256)] = (sum + i) % 256;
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
    for(int k = l - 1; k >= 0; k--) {
        int d = rev[k];
        int c = (d + key) % 10;
        putchar(c + '0');
    }
    putchar('\n');
    return 0;
}