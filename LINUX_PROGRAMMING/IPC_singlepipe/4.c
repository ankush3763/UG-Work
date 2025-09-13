#include <stdio.h>

int main() 
{
    char buf[1000];
    int i = 0;
    FILE *p = popen("head -20 execvp.c","r");
    if (p != NULL )
    {
        while (!feof(p) && (i < 999) )
        {
            fread(&buf[i++],1,1,p);
        }
        buf[i] = 0;
        printf("%s",buf);
        pclose(p);
        return 0;
    }
    else
    {
        return -1;
    }
}