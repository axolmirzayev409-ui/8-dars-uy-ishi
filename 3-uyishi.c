#include <stdio.h>

int main() {


    int a,b;

    printf("Birinchi sonni kiriting:");
    scanf("%d", &a);

    printf("Ikkinchi sonni kiritng:");
    scanf("%d", &b);

    if (a != b){
        printf("Sonlar har xil");
    }
    else{
        printf("Sonlar teng");
    }

    

    return 0;
}