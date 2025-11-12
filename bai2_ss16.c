#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    printf("Nhap vao mot chuoi: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    int len = strlen(arr);
    int i;
    for (i = 0; i < len; i++) {
        printf("%c ", arr[i]);
    }
    printf("\n");
    return 0;
}
