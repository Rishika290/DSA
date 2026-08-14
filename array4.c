#include <stdio.h> 
int main() 
{
     int arr[10] = {7, 14, 21, 28}; 
     int n = 4, i; 
     int element = 35; 
     arr[n] = element; n++; 
     printf("Array after insertion at end: ");
 for(i = 0; i < n; i++)
 {
    printf("%d ", arr[i]); 
} 
 return 0;
}