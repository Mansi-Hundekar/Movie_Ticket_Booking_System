#include<stdio.h>

int language_choice();

int main(){
    int language;
    printf("==========================================================\n");
    printf("             Movie Ticket Booking System\n");
    printf("==========================================================\n");
    printf("\n");
    printf("             Welcome to MovieZone Cinemas\n");
    printf("       Enjoy your Favourite Movies on big screens\n");
    printf("\n");
    printf("----------------------------------------------------------\n");
    printf("                    Movie Section \n");
    printf("----------------------------------------------------------\n");
    language = language_choice();
    return 0;
}

int language_choice() {
    int language;
    printf("Select the Language of Movie : \n");
    printf("\n");
    printf("1. Hindi\n");
    printf("2. English\n");
    printf("3. Marathi\n");
    printf("4. Telugu\n");
    printf("\n");
    printf("Enter your choice : ");
    scanf("%d",&language);
        return language;
}