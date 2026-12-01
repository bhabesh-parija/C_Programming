#include <stdio.h>
int main(){
    int n ;
    printf("Enter the number:");
    scanf("%d", &n);
    int a = 0 ;
    for ( int i = 2 ; i < n ; i++ ){
        if ( n % i == 0 ){
            a = 1 ;
            break ;
        }

    }
    if ( n ==1 ){
                printf("Neither prime nor composite.");
    }
    else if ( a == 1 ){
            printf("Composite.");
    }
    else{
        printf("Prime.");
    }
    return 0 ;
}