#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    int count = 0;
    int i;
    printf("Nhap vao mot chuoi: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    int len = strlen(arr);
    for (i = 0; i < len; i++) {
        if ((arr[i] >= 'a' && arr[i] <= 'z') || (arr[i] >= 'A' && arr[i] <= 'Z')) {
            count++;
        }
    }
    printf("Tong chu cai trong chuoi ban nhap: %d\n", count);
    return 0;
}
