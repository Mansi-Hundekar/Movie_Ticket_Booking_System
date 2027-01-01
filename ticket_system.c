#include<stdio.h>
#include<string.h>

int language_choice(char language_name[]);
int movie_choice(int language, char movie_name[], int *movie_price);
int timing_selection(char show_time[]);
int snacks_selection(char snacks[], int *snacksquantity, int *snackprice);
int beverage_selection(char beverage[], int *beverage_quantity, int *beverage_price);
int Final_bill(char movie_name[], char language[], char show_timing[], int ticketquantity, int ticket_price, 
               char snack[], int snack_quantity, int snack_price, char beverage[], int beverage_quantity, int beverage_price);

int main(){
    int language, movie, movie_price, time, ticketquantity, snack_yn, snack, snack_quantity=0, snack_price=0;
    int beverage, beverage_yn, beverage_quantity=0, beverage_price=0;
    char language_name[100], movie_name[100], show_time[100], snack_choice[100], beverage_choice[100];

    /* language       = choice number of language
       movie          = chocie number of movie
       time           = choice number of showtime
       ticketquantity = number of tickets
       snack_yn       = choice number of whether you want snack or not
       snack          = choice number of snack 
       beverage_yn    = choice number of whether you want beverage or not
       beverage       = choice number of beverage */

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
        printf("Invalid choice !!\n\n");
        while(language==0) {
            language = language_choice(language_name);
        }
    }
    printf("Selected Language : %s",language_name);
    printf("\n");
    printf("      ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    movie = movie_choice(language, movie_name, &movie_price);
    if(movie==0) {
        printf("Invalid Choice !!\n\n");
        while(movie==0) {
            movie = movie_choice(language, movie_name, &movie_price);
        }
    }
    printf("Selected Movie : %s",movie_name);
    printf("\n");
    printf("      ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    time = timing_selection(show_time);
    if(time==0) {
        printf("Invalid Cho ice !!\n\n");
        while(time==0) {
            time = timing_selection(show_time);
        }
    }
    printf("Selected Showtiming : %s",show_time);
    printf("\n      ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter number of tickets : ");
    scanf("%d",&ticketquantity);
    printf("\n");
    printf("----------------------------------------------------------\n");
    printf("                    Snacks Section \n");
    printf("----------------------------------------------------------\n");
    printf("Would you like to have snacks (1.Yes / 2.No) ? ");
    scanf("%d",&snack_yn);
    printf("\n");
    if(snack_yn==1){
          snack = snacks_selection(snack_choice, &snack_quantity, &snack_price);
          if(snack==0){
            while(snack==0){
                snack = snacks_selection(snack_choice, &snack_quantity, &snack_price);
            }
          }
          printf("Selected Snack : %s",snack_choice);
          printf("\n");
    }
    printf("----------------------------------------------------------\n");
    printf("                    beverage Section \n");
    printf("----------------------------------------------------------\n");
    printf("Would you like to order beverage (1.Yes / 2.No) ? ");
    scanf("%d",&beverage_yn);
    printf("\n");
    if(beverage_yn==1) {
           beverage = beverage_selection(beverage_choice, &beverage_quantity, &beverage_price);
           if(beverage==0){
                while(beverage==0){
                    beverage = beverage_selection(beverage_choice, &beverage_quantity, &beverage_price);
                }
           }
           printf("Selected Beverage : %s",beverage_choice);
           printf("\n");
    }
    Final_bill(movie_name, language_name, show_time, ticketquantity, movie_price, snack_choice, snack_quantity, 
                  snack_price, beverage_choice, beverage_quantity, beverage_price);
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

int movie_choice(int language, char movie_name[], int *movie_price) {
    int movie;
     switch (language)
     {
     case 1: printf("Hindi Movie Choices : \n");
             printf("\n");
             printf("1. Tanhaji Malusare  - 220 Rs.\n");
             printf("2. Chicchore         - 200 Rs.\n");
             printf("3. 3 Idiots          - 230 Rs.\n");
             printf("4. Dangal            - 210 Rs.\n");
             printf("\n");
             printf("Enter Movie choice : ");
                     scanf("%d",&movie);
            if(movie<1 || movie>4) {
            return 0;
            }
            switch(movie){
                case 1 : strcpy(movie_name,"Tanhaji Malusare");
                         *movie_price = 220;
                         break;
                case 2 : strcpy(movie_name,"Chicchore");
                         *movie_price = 200;
                         break;
                case 3 : strcpy(movie_name,"3 Idiots");
                         *movie_price = 230;
                         break;
                case 4 : strcpy(movie_name,"Dangal");
                         *movie_price = 210;
                         break;
            }
             break;
     
     case 2: printf("English Movie Choices : \n");
             printf("\n");
             printf("1. Avengers: Endgame       - 220 Rs.\n");
             printf("2. Jurassic World          - 200 Rs.\n");
             printf("3. Spider-Man: No Way Home - 230 Rs. \n");
             printf("4. The Lion King           - 210 Rs.\n");
             printf("\n");
             printf("Enter Movie choice : ");
                     scanf("%d",&movie);
            if(movie<1 || movie>4) {
            return 0;
            }
            switch(movie){
                case 1 : strcpy(movie_name,"Avengers-Endgame");
                         *movie_price = 220;
                         break;
                case 2 : strcpy(movie_name,"Jurassic World");
                         *movie_price = 200;
                         break;
                case 3 : strcpy(movie_name,"Spider-Man - No Way Home");
                         *movie_price = 230;
                         break;
                case 4 : strcpy(movie_name,"The Lion King");
                         *movie_price = 210;
                         break;
            }
             break;

     case 3: printf("Marathi Movie Choices : \n");
             printf("\n");
             printf("1. Hirkani             - 220 Rs.\n");
             printf("2. Pawankhind          - 200 Rs.\n");
             printf("3. Baipan Bhari Deva   - 230 Rs.\n");
             printf("4. Natsamrat           - 210 Rs.\n");
             printf("\n");
             printf("Enter Movie choice : ");
                     scanf("%d",&movie);
            if(movie<1 || movie>4) {
            return 0;
            }
            switch(movie){
                case 1 : strcpy(movie_name,"Hirkani");
                         *movie_price = 220;
                         break;
                case 2 : strcpy(movie_name,"Pawankhind");
                         *movie_price = 200;
                         break;
                case 3 : strcpy(movie_name,"Baipan Bhari Deva");
                         *movie_price = 230;
                         break;
                case 4 : strcpy(movie_name,"Natsamrat");
                         *movie_price = 210;
                         break;
            }
             break;

     case 4: printf("Telugu Movie Choices : \n");
             printf("\n");
             printf("1. Bahubali        - 220 Rs.\n");
             printf("2. RRR             - 200 Rs.\n");
             printf("3. Pushpa          - 230 Rs.\n");
             printf("4. Hanuman         - 210 Rs.\n");
             printf("\n");
             printf("Enter Movie choice : ");
                     scanf("%d",&movie);
            if(movie<1 || movie>4) {
            return 0;
            }
            switch(movie){
                case 1 : strcpy(movie_name,"Bahubali");
                         *movie_price = 220;
                         break;
                case 2 : strcpy(movie_name,"RRR");
                         *movie_price = 200;
                         break;
                case 3 : strcpy(movie_name,"Pushpa");
                         *movie_price = 230;
                         break;
                case 4 : strcpy(movie_name,"Hanuman");
                         *movie_price = 210;
                         break;
            }
             break;

     default: break;
     }
     return movie;
}

int timing_selection(char show_time[]) {
    int time;
    printf("Show Timings : \n\n");
    printf("1. 8:30 am\n");
    printf("2. 12:00 pm\n");
    printf("3. 3:30 pm\n");
    printf("4. 5:45 pm\n");
    printf("5. 8:15 pm\n");
    printf("6. 10:00 pm\n\n");
    printf("Enter Show-timing choice : ");
    scanf("%d",&time);
    if(time==1){
        strcpy(show_time,"8:30 am");
    }
    if(time==2){
        strcpy(show_time,"12:00 pm");
    }
    if(time==3){
        strcpy(show_time,"3:30 pm");
    }
    if(time==4){
        strcpy(show_time,"5:45 pm");
    }
    if(time==5){
        strcpy(show_time,"8:15 pm");
    }
    if(time==6){
        strcpy(show_time,"10:00 pm");
    }
    if(time<1 || time>6) {
        return 0;
    }
    return time;
}

int snacks_selection(char snacks[], int *snacksquantity, int *snackprice) {
    int snack;
    printf("Available Snacks options are : \n\n");
    printf("1. Popcorn        - 150 Rs.\n");
    printf("2. French Fries   - 120 Rs.\n");
    printf("3. Pizza          - 180 Rs.\n\n");
    printf("Enter the snack choice : ");
    scanf("%d",&snack);
    printf("Enter Quantity : ");
    scanf("%d",snacksquantity);
    if(snack==1){
        strcpy(snacks,"Popcorn");
        *snackprice = 150;
    }
    if(snack==2){
        strcpy(snacks,"french Fries");
        *snackprice = 120;
    }
    if(snack==3){
        strcpy(snacks,"Pizza");
        *snackprice = 180;
    }
    if(snack<1 || snack>3) {
        return 0;
    }
    return snack;
}

int beverage_selection(char beverage[], int *beverage_quantity, int *beverage_price) {
    /* beverage : string for the name of beverage
       beverages : choice number of the bevarage */
    int beverages;
    printf("Available beverage options are : \n\n");
    printf("1. Coca-Cola      - Rs. 60\n");
    printf("2. Pepsi          - Rs. 50\n");
    printf("3. Sprite         - Rs. 50\n");
    printf("4. Mineral Water  - Rs. 20\n\n");
    printf("Enter the beverage choice : ");
    scanf("%d",&beverages);
    printf("Enter Quantity : ");
    scanf("%d",beverage_quantity);
    if(beverages==1){
        strcpy(beverage,"Coca-Cola");
        *beverage_price = 60;
    }
    if(beverages==2){
        strcpy(beverage,"Pepsi");
        *beverage_price = 50;
    }
    if(beverages==3){
        strcpy(beverage,"Sprite");
        *beverage_price = 50;
    }
    if(beverages==4){
        strcpy(beverage,"Mineral Water");
        *beverage_price = 20;
    }
    if(beverages<1 || beverages>4) {
        return 0;
    }
    return beverages;
}

int Final_bill(char movie_name[], char language[], char show_timing[], int ticketquantity, int ticket_price, 
               char snack[], int snack_quantity, int snack_price, char beverage[], int beverage_quantity, int beverage_price) {

    int ticket_total = (ticket_price)*(ticketquantity);
    int snack_total  = (snack_price)*(snack_quantity);
    int beverage_total=(beverage_price)*(beverage_quantity);
    int total = ticket_total + snack_total + beverage_total;
    printf("==========================================================\n");
    printf("                  Movie Ticket Bill\n");
    printf("==========================================================\n");
    printf("\n");
    printf("Movie Name         : %s\n",movie_name);
    printf("Language           : %s\n",language);
    printf("Show Timing        : %s\n",show_timing);
    printf("Price per ticket   : %d Rs.\n",ticket_price);
    printf("No. of Tickets     : %d\n",ticketquantity);
    printf("Ticket Total       = %d Rs.\n\n",ticket_total);
    printf("----------------------------------------------------------\n");
    printf("                Snacks and Beverages\n");
    printf("----------------------------------------------------------\n");
    if(snack_quantity>0) {
    printf("Snacks             : %s\n",snack);
    printf("Snacks Quantity    : %d\n",snack_quantity);
    printf("Price per Snack    : %d Rs.\n",snack_price);
    printf("Snacks Total       = %d Rs.\n\n",snack_total);
    }
    if(beverage_quantity>0) {
    printf("Beverage           : %s\n",beverage);
    printf("Price per Beverage : %d Rs.\n",beverage_price);
    printf("Beverage Quantity  : %d\n",beverage_quantity);
    printf("Beverage Total     = %d Rs.\n\n",beverage_total);
    }
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("                  Final Bill\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Ticket Total    : %d Rs.\n",ticket_total);
    printf("Snacks Total    : %d Rs.\n",snack_total);
    printf("Beverage Total  : %d Rs.\n\n",beverage_total);
    printf("----------------------------------------------------------\n");
    printf("GRAND TOTAl     = %d Rs.\n",total);
    printf("==========================================================\n");
    printf("     **** Thank you !! Enjoy your Movie ! ****\n");
    printf("             >>>> VISIT AGAIN ! >>>>\n");
    printf("==========================================================\n");
    return 0;
}