#include <stdio.h>

int main(){
    int Array_size;
    int number_array[Array_size];
    printf ("what is the size of your array?\n");
    scanf("%d", &Array_size);

    printf("Enter %d integers:\n", Array_size);
    for (int i = 0; i < Array_size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &number_array[i]);
    }
    
    int sum_of_array = 0;
    for (int i = 0; i < Array_size; i++) {
        sum_of_array += number_array[i];
    }

    printf("Sum of all elements stored in the array is: %d\n", sum_of_array);

    return 0;

}