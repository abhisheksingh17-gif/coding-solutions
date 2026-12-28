#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{

    int n,m,i,j;
    scanf("%d", &n);
    int l = (n*2)-1;
  	for(i=0;i<l;i++)
    {
        for(j=0;j<l;j++)
        {
            if(i<j){
                m=i;
            }
            else {
                m = j;
            }
            if(m>l-i-1){
                m=l-i-1;
            }
            if(m>l-j-1){
                m=l-j-1;
            }
            printf("%d ",n - m);           
        }
       printf("\n");
    }   
    return 0;
}
