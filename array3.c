#include <stdio.h> 
int main() 
{ 
    int arr[10] = {12, 24, 36, 48}; 
    int n = 4, i;
    int element = 6; // Shift elements to the right 
for(i = n; i > 0; i--) 
{
     arr[i] = arr[i - 1];
     } 
     arr[0] = element; n++;
 printf("Array after insertion at beginning: ");
  for(i = 0; i < n; i++)
   {
     printf("%d ", arr[i]);
     }
 return 0;
    }