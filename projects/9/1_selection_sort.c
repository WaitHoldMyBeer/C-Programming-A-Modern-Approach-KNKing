#include <stdio.h>

int selection_sort(int a[], int len);

int main(void)
{
    int size;
    printf("Enter the size of your array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the numbers you want to sort: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    selection_sort(arr, size);

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

int selection_sort(int a[], int len)
{
    int temp;
    int largest = a[0];
    int largest_index = 0;
    if (len == 1)
    {
        return 1;
    }
    for (int i = 0; i < len; i++)
    {
        if (a[i] > largest)
        {
            largest = a[i];
            largest_index = i;
        }
    }
    temp = a[len - 1];
    a[len - 1] = largest;
    a[largest_index] = temp;
    selection_sort(a, len - 1);
}