#include <stdio.h>

int main() {
    int n = 5; 

    for(int a = 1; a <= n; a++) {
        // N
        printf("*");
        for(int b=1; b<a; b++) printf(" ");
        printf("*");
        for(int c=a+1; c<=n; c++) printf(" ");
        printf("*   "); 

        // A
        for(int b=1; b<=n-a; b++) printf(" ");
        for(int c=1; c<=(2*a-1); c++){
            if(c==1 || c==(2*a-1) || a==3) printf("*");
            else printf(" ");
        }
        printf("   ");

        // V
        for(int b=1; b<a; b++) printf(" ");
        printf("*");
        for(int c=1; c<=2*(n-a)-1; c++) printf(" ");
        if(a != n) printf("*");
        printf("   ");

        // E
        for(int b=1; b<=4; b++){
            if(a==1 || b==1 || a==3 || a==5) printf("* ");
            else printf("  ");
        }
        printf("   ");

        // E again
        for(int b=1; b<=4; b++){
            if(a==1 || b==1 || a==3 || a==5) printf("* ");
            else printf("  ");
        }
        printf("   ");

        // N
        printf("*");
        for(int b=1; b<a; b++) printf(" ");
        printf("*");
        for(int c=a+1; c<=n; c++) printf(" ");
        printf("*");

        printf("\n");
    }

    return 0;
}
