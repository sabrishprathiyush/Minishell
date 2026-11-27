#include<stdio.h>
#include<stdlib.h>
#include"main.h"
char prompt[200]="minishell$";
int main()
{
    system("clear");
    char input_string[20];
     scan_input(prompt,input_string);
    get_command(input_string);
    execute_internal_commands(input_string);

}