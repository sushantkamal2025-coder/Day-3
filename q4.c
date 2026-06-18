#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int sum = 0;
    for(int i = 1; i < n; i++) {
        if(n % i == 0) sum += i;
    }
    if(sum < n) printf("Deficient Number");
    else printf("Not Deficient Number");
    return 0;
}
