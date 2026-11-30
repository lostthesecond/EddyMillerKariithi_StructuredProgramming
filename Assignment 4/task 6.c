#include <stdio.h>

void insert(int arr[], int *Array_size, int pos, int val) {
  
    // Shift elements to the right
    for (int i = *Array_size; i > pos; i--)
        arr[i] = arr[i - 1];

    // Insert val at the specified position
    arr[pos] = val;
    
    // Increase the current size
    (*Array_size)++;
}

int main(){
    int Array_size;
    int number_array[Array_size];
    int pos ;
    int val ;

    printf ("what is the size of your array? (max 3)\n");
    scanf("%d", &Array_size);

    printf("Enter %d integers:\n", Array_size);
    for (int i = 0; i < Array_size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &number_array[i]);
    }

    printf ("what position are you entering at?\n");
    scanf("%d", &pos);
    
    printf ("what is the value you want to add?\n");
    scanf("%d", &val);
    
    printf("the old array is \n");
    for (int i = 0; i < Array_size; i++) {
        printf("%d ", number_array[i]);
    }
    printf("\n");

    insert(number_array, &Array_size, pos, val);

    printf("After inserting the element the new array is \n");
    for (int i = 0; i < Array_size; i++) {
        printf("%d ", number_array[i]);
    }
}