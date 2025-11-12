#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    int i;
    printf("Nhap vao mot chuoi bat ky: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    printf("Chuoi dao nguoc la: ");
    int len = strlen(arr);
    for (i = len - 1; i >= 0; i--) {
        printf("%c", arr[i]);
    }
    printf("\n");
    return 0;
}
