#include <stdio.h>

int main() {


    int login, parol;

    
    printf("Loginni  kiriting:");
    scanf("%d", &login);

    printf("Parolni kiritng:");
    scanf("%d", &parol);
    
    if (login==777 && parol==1234){
        printf("Tizimga hush kelibsiz Janob!");
    }
    else{
        printf("Login yoki parol noto'g'ri !");
    }

    

    return 0;
}
    