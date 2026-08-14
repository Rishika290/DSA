#include <stdio.h> 
int main()
 { 
    int arr[5] = {5, 15, 25, 35, 45}; 
    int i; 
printf("Array in reverse order: "); 
for(i = 4; i >= 0; i--) 
{ 
    printf("%d ", arr[i]); 
} 
    return 0;
}