#include"main.h"

void signal_handler(int sig_num)
{
    //if no child proceess
    if(sig_num=="SIGINT")
    {
        printf("\n");
    printf("%s",prompt);
    fflush(stdout);
    }
    else if(sig_num=="SIGTSTP")
    {
         printf("\n");
        printf("%s",prompt);
        fflush(stdout);
    }
    //if child present
       //store the procces in a list
       
    

}