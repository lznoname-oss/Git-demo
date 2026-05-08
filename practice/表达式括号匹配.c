#include <stdio.h>
#include <stdlib.h>
#define MaxSize 226
int main()
{
    int cnt = 0; 
    while(1){
        char ch;
        scanf("%c",&ch);
        if(ch == '(')
        {
            cnt++;
        }else if(ch == ')')
        {
            cnt--;
            if(cnt < 0)
        {
            printf("NO");
            return 0;
        }
        }if(ch == '@')
        break;
    }
printf("%s",cnt == 0?"YES" : "NO");

    return 0;
}