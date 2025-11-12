#include <stdio.h>
#include <string.h>
int main() {
    char arr[100];
    int countWord = 0;
    int countNumber = 0;
    int countDif = 0;
    int i;
    printf("Nhap vao mot chuoi: ");
    fgets(arr, 100, stdin);
    arr[strcspn(arr, "\n")] = '\0';
    int len = strlen(arr);
    for (i = 0; i < len; i++) {
        if ((arr[i] >= 'a' && arr[i] <= 'z') || (arr[i] >= 'A' && arr[i] <= 'Z')) {
            countWord++;
        } else if (arr[i] >= '0' && arr[i] <= '9') {
            countNumber++;
        } else {
            countDif++;
        }
    }
    printf("Chu cai : %d ky tu\n", countWord);
    printf("So: %d ky tu \n", countNumber);
    printf("Ky tu dac biet: %d ky tu\n", countDif);
    return 0;
}
