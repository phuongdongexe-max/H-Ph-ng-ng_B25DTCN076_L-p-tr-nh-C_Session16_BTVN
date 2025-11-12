#include <stdio.h>
#include <string.h>

int main (){
	char name[100];
	int i;
	int count;
	printf ("Moi ban nhap ten: ");
	for (i = 0; i == strlen(name); i++){
		fgets(name, 100, stdin);
		}
	name[strcspn(name, "\n")] = '\0';	
	count = strlen(name);
	printf ("Ten da nhap la: %s\n", name);
	printf ("Do dai cua mang la: %d", count);
	return 0;
}
