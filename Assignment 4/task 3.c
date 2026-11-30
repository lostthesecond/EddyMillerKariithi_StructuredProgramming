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

    int count;
    for (int i = 0; i < Array_size; i++) {
        count = 0;
        for (int j = 0; j < Array_size; j++)
        {
            if (number_array[i] == number_array[j])
            {
                count++ ;
            }   
        }
        if (count < 2)
        {
            printf("the unique lements in the array are ");
            printf(" %d \n", number_array[i]);
        }
    }
    
    return 0;
    
}