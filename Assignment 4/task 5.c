#include <stdio.h>
#include <stdlib.h>

int comp(const void* a, const void* b) {
  	
  	// If a is smaller, positive value will be returned
    return (*(int*)a - *(int*)b);
}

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
    qsort(number_array, Array_size, sizeof(int), comp);


    printf("elements of the array in sorted ascnding order:");
    for (int i = 0; i < Array_size; i++) {
        printf("%d ", number_array[i]);
    }
}