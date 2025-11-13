#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[500];
    int choice;
    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("MENU:\n");
    printf("1. In chuoi voi tat ca ky tu viet hoa\n");
    printf("2. In chuoi voi tat ca ky tu viet thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++) {
            str[i] = toupper(str[i]);
        }
        printf("Chuoi viet hoa la: %s", str);
    } 
    else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++) {
            str[i] = tolower(str[i]);
        }
        printf("Chuoi viet thuong la: %s", str);
    } 
    else {
        printf("Lua chon khong hop le!");
    }
    return 0;
}
