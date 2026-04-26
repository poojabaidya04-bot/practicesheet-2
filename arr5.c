#include <stdio.h>
#include <cs50.h>

int is_palindrome(int arr[], int len)
{
    for (int i = 0; i < len / 2; i++)
    {
        if (arr[i] != arr[len - i - 1])
            return 0;
    }
    return 1;
}

int main(void)
{
    int n = get_int("Enter number: ");
    int arr[20], len = 0;

    int temp = n;

    while (temp > 0)
    {
        arr[len++] = temp % 10;
        temp /= 10;
    }

    if (is_palindrome(arr, len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}
