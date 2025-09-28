

// IN the name of Allah

#include <stdio.h>

int main() {
    

    long long n, i;
    
    scanf("%d", &n);
    
    long long sum = 0;
    
    for(  i = 1; i <= n - 1; i++ ){ // i = , value = 5;
        int value;
        scanf("%d", &value);
        sum = sum + value;
    }
    
    long long total_sum = (n * ( n + 1 )) / 2;
    
    long long missing_number = total_sum - sum;
    
    printf("%d\n", missing_number);

    return 0;
}