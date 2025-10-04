#include <stdio.h>

void traverse (int arr[], int n) {
 printf("array elements:");
 for (int i=0; i<n; i++) {
   printf ("%d", arr [i]);
}
printf("\n");
}

int insert (int arr[],int n, int x, int pos){
  if ( pos < 0 || pos > 0){
     printf("Invalid position!");
          return n;
}
for ( int i =n; i>pos; i--) {
  arr[i] = arr[i-1];
}
 arr[pos] = x;
return n+1;
}

int delete(int arr[], int n, int pos) {
    if (pos < 0 || pos >= n) {
        printf("Invalid position!\n");
        return n;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return n - 1;
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Initial array:\n");
    traverse(arr, n);

    n = insert(arr, n, 99, 2);
    printf("After insertion:\n");
    traverse(arr, n);


    n = delete(arr, n, 3);
    printf("After deletion:\n");
    traverse(arr, n);

    return 0;
}

