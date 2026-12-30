#include<stdio.h>
#include<string.h>

int language_choice(char language_name[]);

int main(){
    int language;
    char language_name[100];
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
    language = language_choice(language_name);
    if(language==0){
        printf("Invalid choice\n\n");
        while(language==0) {
            language = language_choice(language_name);
        }
    }
    printf("Selected Language : %s",language_name);
    printf("\n");
    return 0;
}

int language_choice(char language_name[]) {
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
    if(language<1 || language>4) {
        return 0;
    }
    if(language == 1) {
        strcpy(language_name,"Hindi");
    }
    else if(language == 2) {
        strcpy(language_name,"English");
    }
    else if(language == 3) {
        strcpy(language_name,"Marathi");
    }
    else if(language == 4) {
        strcpy(language_name,"Telugu");
    }
        return language;
}