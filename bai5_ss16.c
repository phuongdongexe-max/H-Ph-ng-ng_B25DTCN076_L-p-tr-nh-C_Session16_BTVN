#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    int count = 0;
    int i;
    int word = 0; 
    printf("Nhap vao mot chuoi: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    int len = strlen(arr);
    for (i = 0; i < len; i++) {
        if (arr[i] != ' ') {
            if (word == 0) {
                word = 1;
                count++;
            }
        } else {
            word = 0;
        }
    }
    printf("So tu trong chuoi la: %d\n", count);
    return 0;
}
