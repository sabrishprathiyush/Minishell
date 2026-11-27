#include"main.h"
#include<unistd.h>
char *builtins[] = {"echo", "printf", "read", "cd", "pwd", "pushd", "popd", "dirs", "let", "eval",
						"set", "unset", "export", "declare", "typeset", "readonly", "getopts", "source",
						"exit", "exec", "shopt", "caller", "true", "type", "hash", "bind", "help", NULL};
void scan_input(char *prompt,char *input_string)
{
   
       while(1)
       {
          printf("%s\n",prompt);
          scanf("%[^\n]",input_string);
          if(strncmp(input_string,"PS1=",4)==0)
          {
            if(input_string[4]==' ')
            {
                printf("ps1:command is not found");
            }
            else
            {

                strcpy(prompt,input_string+4);

            }
          }
       
       }
}

char *get_command(char *input_string)
{
    char command[50]="\0";
    for(int i=0;i!=' ';i++)
    {
        command[i]=input_string[i];
       
    }
    return command;
}
