#include"main.h"
#include<unistd.h>

void extract_external_commands(char **external_commands)
{
   pipe_t pid;
    pid=fork();
    if(pid>0)
    {
        int n_pipe(char *str)
        {
            int count = 0;

            while (*str)
            {
                if (*str == '|')
                    count++;

                str++;
            }

            return count;
            
        }
    }
    else if(pid==0)
    {
        signal_handler(SIGINT,SIG_DFL);
        signal_handler(SIGTSTP,SIG_DFL);
    }


}