#include <stdio.h>

int main() {


    int yosh, ball;

    
    printf("Yoshingizni kiriting:");
    scanf("%d", &yosh);

    printf("Tayyorgarlik balinizni kiriting:");
    scanf("%d", &ball);
    
    if (yosh >= 16 && ball >= 50){
        printf("Imtihonga kirishingiz mumkin");
    }
    else{
        printf("Balingiz yetarli emas!");
    }

    

    return 0;
}
    