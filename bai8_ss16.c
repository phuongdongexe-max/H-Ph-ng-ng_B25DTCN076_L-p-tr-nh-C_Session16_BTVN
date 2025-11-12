#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    int i;
    printf("Nhap vao mot chuoi: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    int len = strlen(arr);
    for (i = 0; i < len; i++) {
        if ((i == 0 || arr[i - 1] == ' ') && (arr[i] >= 'a' && arr[i] <= 'z')) {
            arr[i] = arr[i] - 32;
        }
    }
    printf("Chuoi khi viet hoa chu cai dau moi chu: %s\n", arr);
    return 0;
}

