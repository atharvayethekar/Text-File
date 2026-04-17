#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x ,y ;


    printf("Enter Two No:\n");
    scanf("%d%d",&x,&y);

    if (x>y)
    {
        printf("X %d is Greater No\n",x);
    }
    else
    {
        printf("Y %d is Greater No\n",y) ;
    }


    return 0;
}
