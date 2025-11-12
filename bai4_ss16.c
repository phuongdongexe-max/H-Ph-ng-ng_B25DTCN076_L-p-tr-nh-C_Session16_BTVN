#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    char found;
    int count = 0;
    int i;
    printf("Nhap vao mot chuoi: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    printf("Nhap vao ky tu can tim: ");
    scanf(" %c", &found);
    int len = strlen(arr);
    for (i = 0; i < len; i++) {
        if (arr[i] == found) {
            count++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi ma ban da nhap.\n", found, count);
    return 0;
}
