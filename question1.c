#include <stdio.h>
int secondlargest(int array[],int size);
int secondlargest(int array[],int size)
{
    int largest,second,i;

    if(array[0]>array[1])
    {
        largest=array[0];
        second=array[1];
    }
    else
    {
        largest=array[1];
        second=array[0];
    }

    for(i=2;i<size;i++)
    {
        if(array[i]>largest)
        {
            second=largest;
            largest=array[i];
        }
        else if(array[i]>second && array[i]!=largest)
        {
            second=array[i];
        }
    }
    return second;

}
int main()
{
    int i,size,result;
    printf("Enter the size of array");
    scanf("%d",&size);
    int array[size];
    printf("Enter array elements");
   for(i = 0; i < size; i++)
    {
        scanf("%d", &array[i]);
    }

    result=secondlargest(array,size);
    printf("Second largest element is:%d",result);
    return 0;
}
