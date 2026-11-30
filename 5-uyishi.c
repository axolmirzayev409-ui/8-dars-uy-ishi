#include <stdio.h>

int main() {


    int son;

    printf("Sonini kiriting:");
    scanf("%d", &son);

    if (son%5 == 0 || son % 10==0){
        printf("Mos keladi ");
    }
    else{
        printf("Mos kelmaydi");
    }

    

    return 0;
}
    