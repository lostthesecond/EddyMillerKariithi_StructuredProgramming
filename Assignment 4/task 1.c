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
    
    printf("the value stored in the array are %d, %d, %d \n", number_array[0], number_array[1], number_array[2]);
    printf("the value stored in the array in reverse are %d, %d, %d", number_array[2], number_array[1], number_array[0]);
    
    return 0;
}
