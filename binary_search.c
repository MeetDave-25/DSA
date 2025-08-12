#include <stdio.h>
#include <conio.h>
#define max 10
binary_search(int arr,int search,int upper_bound,int lower_bound);
int main()
{
    int arr[max],n,i;
    int lower_bound = 0;
    int upper_bound = n-1;

    printf("enter a N, that show how many element you want in your array :- ");
    scanf("%d",&n);

    for ( i = 0; i <= n; i++)
    {
        printf("enter arr[%d] array element :- ");
        scanf("%d",&n);
    }

    binary_search(arr,search,upper_bound,lower_bound);

 return 0;
}
binary_search(int arr,int search,int upper_bound,int lower_bound)
{
    int search,mid,pos;
    printf("enter a search element what you want to search in array :- ");
    scanf("%d",&search);

    while(lower_bound <= upper_bound)
    {
        mid = (lower_bound + upper_bound)/2;
        if(arr[mid] == search)
        {
            pos=mid;
            printf("your element %d found on %d position ",search,pos);
            break;
        }
        else if (arr[mid] > search)
            upper_bound=mid-1;
        else
            lower_bound=mid+1;
    }
    if(pos==-1)
        printf("your %d element is not found in array..please enter right element to search...!!!",search);
}