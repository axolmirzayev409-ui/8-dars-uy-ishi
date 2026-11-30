#include <stdio.h>

int main() {


    int son;

    
    printf("Sonni kiriting:");
    scanf("%d", &son);
    
    if (son<30 || son > 70){
        printf("Son oraliqdan tashqarida");
    }
    else{
        printf("Son oraliqda");
    }

    

    return 0;
}
    