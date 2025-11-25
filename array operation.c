#include <stdio.h>
int main() {
    int arr[5] = {10,20,30,40,50};
    printf("array elements");
    for (int i=0;i<5;i++) {
        printf("%d\n", arr[i]);
}
arr[2] = 99;
int key = 10;
int found = -1;
for (int i=0;i<5;i++) {
    if (arr[i] == key) {
        found = i;
        break;
    }
}
printf("\n\nAfter update:\n");
for(int i=0;i<5;i++) {
    printf("%d\n",arr[i]);
}
if(found != -1)
  printf("\n\nElement %d found at index %d", key, found);
    else
        printf("\n\nElement %d not found", key);
return 0;
}

/*
array elements10
20
30
40
50


After update:
10
20
99
40
50


Element 10 found at index 0
*/

