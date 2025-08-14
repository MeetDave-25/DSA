#include <stdio.h>
#include <conio.h>
void bubble_sort(int arr[],int n,int i,int j);
int main()
{
    int arr[max],n,i,j;

    printf("\n enter N, for how many element you need to enter :- ");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        printf("enter arr[%d] element of array :- ",i);
        scanf("%d",&arr[i]);
    }

    bubble_sort(arr[],n,i,j);

    printf("\n after sorting array element :- ");
    for(i=0; i<n; i++)
    {
        printf("|%d|",arr[i]);
    } 
return 0;
}

void bubble_sort(int arr[],int n,int i,int j)
{
    int temp;

    for(i=0;i<=n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(arr[j] > arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}