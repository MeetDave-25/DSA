#include <stdio.h>
#include <conio.h>
#define max 10
int main()
{
    int arr[max],n,i,search,pos;
    printf("\n enter a N :- ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("enter arr[%d] element of array :- ",i);
        scanf("%d",&arr[i]);
    }
    printf("\n enter a search element, what you want to search in array :- ");
    scanf("%d",&search);

    // logic of linear_search
    for(i=0;i<=n;i++)
    { 
        if(arr[i]==search);
        {
            pos=1;
            printf("your element %d found on %d in array",search,i+1);
        }// if over
    }// for over
    if(pos==-1)
    {
        printf("\n element is not found...!!!");
    }
    return 1;
}