#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int ticket_numbers[5], ticket_stars[2];
int draw_numbers[5], draw_stars[2];
int correct_numbers=0, correct_stars=0;

void Enter_ticket_manually(){
    for(int i=0;i<5;i++){
        int valid;
        do{
            valid=1;
            printf("Enter number %d of your ticket (1 to 50): ", i+1);
            scanf("%d", &ticket_numbers[i]);
            if(ticket_numbers[i]<1||ticket_numbers[i]>50){
                printf("\nERROR: The number must be between 1 and 50!\n");
                valid=0;
            }
            else{
                for(int j=0;j<i;j++){
                    if(ticket_numbers[i]==ticket_numbers[j]){
                        printf("\nERROR: Choose a number that has not been chosen yet!\n");
                        valid=0;
                        break;
                    }
                }
            }
        }while(!valid);
    }

    for(int i=0;i<2;i++){
        int valid;
        do{
            valid=1;
            printf("Enter Lucky Star number %d (1 to 12): ", i+1);
            scanf("%d", &ticket_stars[i]);
            if(ticket_stars[i]<1||ticket_stars[i]>12){
                printf("\nERROR: The Lucky Star number must be between 1 and 12!\n");
                valid=0;
            }
            else{
                for(int j=0;j<i;j++){
                    if(ticket_stars[i]==ticket_stars[j]){
                        printf("\nERROR: Choose a Lucky Star number that has not been chosen yet!\n");
                        valid=0;
                        break;
                    }
                }
            }
        }while(!valid);
    }

    printf("\n");
}

void Run_the_draw(){
    srand(time(NULL));
    //die = (rand()%6)+1;
    int verification;

    for(int i=0;i<5;i++){
        do{
            verification=0;
            draw_numbers[i]=(rand()%50)+1;
            for(int j=0;j<i;j++){
                if(draw_numbers[i]==draw_numbers[j]){
                    verification=1;
                    break;
                }
            }
        }while(verification);
    }

    for(int i=0;i<2;i++){
        do{
            verification=0;
            draw_stars[i]=(rand()%12)+1;
            for(int j=0;j<i;j++){
                if(draw_stars[i]==draw_stars[j]){
                    verification=1;
                    break;
                }
            }
        }while(verification);
    }

    printf("\nDrawn numbers: ");
    for(int i=0;i<5;i++){
        printf("%d ", draw_numbers[i]);
    }

    printf("\n\nDrawn Lucky Stars: ");
    for(int i=0;i<2;i++){
        printf("%d ", draw_stars[i]);
    }
}

void Check_the_ticket(){
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(ticket_numbers[i]==draw_numbers[j]){
                correct_numbers++;
            }
        }
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            if(ticket_stars[i]==draw_stars[j]){
                correct_stars++;
            }
        }
    }

    printf("Correct numbers: %d\n", correct_numbers);
    printf("Correct Lucky Stars: %d\n", correct_stars);
}

int main(){
    int option;
    srand(time(NULL));

    do{
        printf("\n========== EUROMILLIONS SIMULATOR ==========\n");
        printf("1 - Enter ticket manually\n");
        printf("2 - Run the draw\n");
        printf("3 - Check the ticket\n");
        printf("0 - Exit");
        printf("\nENTER AN OPTION: ");
        scanf("%d", &option);

        switch(option){
            case 1:
                Enter_ticket_manually();
                break;
            case 2:
                Run_the_draw();
                break;
            case 3:
                Check_the_ticket();
                break;
            case 0:
                printf("\nGOODBYE");
                break;
            default:
                printf("Choose a valid option");
                break;
        }
    }while(option!=0);
}
