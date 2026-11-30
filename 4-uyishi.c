#include <stdio.h>

int main() {


    int harorat;

    printf("Harorat sonini kiriting:");
    scanf("%d", &harorat);

    if (harorat>20 && harorat<35){
        printf("Havo iliq");
    }
    else{
        printf("Havo saliq yoki issiq");
    }

    

    return 0;
}