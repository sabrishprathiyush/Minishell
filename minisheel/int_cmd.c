#include"main.h"
#include<string.h>

void execute_internal_commands(char *input_string)
{
 
    if(strcmp(input_string,"cd")==0)
    {
        chdir(&input_string[3]);

    }
    else if(strcmp(input_string,"pwd")==0)
    {
        char str[200];
        getcwd(str,200);
        printf("str:%s\n",str);

    }
    else if(strcmp(input_string,"echo")==0)
    {
        if(strcmp(input_string,"echo$$")==0)
        {
             
        }
        else if(strcmp(input_string,"echo$$")==0)
        {
              printf("%d\n",getpid());

        }
        else if(strcmp(input_string,"echo$?")==0)
        {
                     printf("%d\n",waitpid());
        }
        else if(strcmp(input_string,"echo$SHELL")==0)
        {
            printf("%s\n",getenv("SHELL"));
        }
    }
    else if(strcmp(input_string,"exit")==0)
    {
        exit(0);
    }
    else
    {
        printf("invalid input");
    }
}