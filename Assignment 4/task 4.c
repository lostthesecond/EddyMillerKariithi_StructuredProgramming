#include <stdio.h>

int main(){
     int Array_size;
    int number_array[Array_size];
    printf ("what is the size of your array? (max 3)\n");
    scanf("%d", &Array_size);

    printf("Enter %d integers:\n", Array_size);
    for (int i = 0; i < Array_size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &number_array[i]);
    }
    
    int max_element = 0;
    int min_element = 10000000000000000000000;

    for (int i = 0; i < 3; i++)
    {
        if (max_element < number_array[i]){
            max_element = number_array[i];
        }
    }
    for (int i = 0; i < 3; i++)
    {
        if (min_element > number_array[i]){
            min_element = number_array[i];
        }
    }

    printf("Maximum elemnt %d\n", max_element);
    printf("Minimum element %d", min_element);

}