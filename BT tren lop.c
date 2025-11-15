#include <stdio.h>
#include <ctype.h> 

#define MAX 100 

int main() {
    int arr[MAX];
    int size = 0; 
    int i, choice, pos, value, n;
    char confirm; 

    while (1) {
        printf("\n+---Chuong trinh quan ly danh sach so nguyen---+\n");
        printf("|--------------------MENU----------------------|\n");
        printf("|1. Khoi tao mang ban dau\n");
        printf("|2. Hien thi danh sach phan tu\n");
        printf("|3. Chen them 1 so vao vi tri nhap vao\n");
        printf("|4. Xoa theo vi tri\n");
        printf("|5. Cap nhat gia tri theo vi tri\n");
        printf("|6. Thoat chuong trinh\n");
        printf("+----------------------------------------------+\n");
        printf("---------------------###------------------------\n");
        printf("->> Moi ban nhap chuc nang : ");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\n---------------------#1#------------------------\n");
                while (1) {
                    printf("Nhap so luong phan tu can khoi tao : ");
                    scanf("%d", &n);
                    if (n > 0 && n <= MAX) {
                        size = n; 
                        break;
                    }
                    printf("Loi! So luong phai tu 1 den %d.\n", MAX);
                }

                for (i = 0; i < size; i++) {
                    printf("----------------Phan tu %d-----------------------\n", i + 1);
                    printf("Nhap gia tri phan tu : ");
                    scanf("%d", &arr[i]);
                }
                printf("\n<<--- Nhap thanh cong %d phan tu vao mang --->>\n", size);
                printf("---------------------###------------------------\n");
                break;

            case 2:
                printf("\n---------------------#2#------------------------\n\n");
                if (size == 0) {
                    printf("Mang rong! Vui long khoi tao mang (chuc nang 1).\n");
                } else {
                    printf("-------DANH SACH CAC PHAN TU TRONG MANG---------\n");
                    printf("[");
                    for (i = 0; i < size; i++) {
                        printf("%d", arr[i]);
                        if (i < size - 1) { 
                            printf(" ");
                        }
                    }
                    printf("]\n");
                }
                printf("---------------------###------------------------\n");
                break;

            case 3:
                printf("\n---------------------#3#------------------------\n");
                if (size >= MAX) {
                    printf("Mang da day! Khong the chen them.\n");
                    break;
                }

                while (1) {
                    printf("Nhap vi tri can them phan tu (0 den %d): ", size);
                    scanf("%d", &pos);
                    if (pos >= 0 && pos <= size) {
                        break;
                    }
                    printf("Loi! Vi tri khong hop le.\n");
                }
                
                printf("Nhap gia tri can them tai vi tri %d : ", pos);
                scanf("%d", &value);

                for (i = size; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }

                arr[pos] = value;
                size++; 

                printf("\n<<--Them thanh cong so %d vao vi tri index %d-->>\n", value, pos);
                printf("---------------------###------------------------\n");
                break;

            case 4:
                printf("\n---------------------#4#------------------------\n");
                if (size == 0) {
                    printf("Mang rong! Khong co gi de xoa.\n");
                    break;
                }

                while (1) {
                    printf("Nhap vao vi tri can xoa phan tu (0 den %d): ", size - 1);
                    scanf("%d", &pos);
                    if (pos >= 0 && pos < size) {
                        break;
                    }
                    printf("Loi! Vi tri khong hop le.\n");
                }

                printf("Ban co chac chan muon xoa phan tu tai vi tri %d khong(Y/N)?\n", pos);
                scanf(" %c", &confirm); 

                if (tolower(confirm) == 'y') {
                    for (i = pos; i < size - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    size--; 
                    printf("\n<<--Da xoa thanh cong phan tu tai vi tri %d!!-->>\n", pos);
                } else {
                    printf("\n<<--Da huy thao tac xoa.-->>\n");
                }
                printf("---------------------###------------------------\n");
                break;

            case 5:
                printf("\n---------------------#5#------------------------\n");
                if (size == 0) {
                    printf("Mang rong! Khong co gi de cap nhat.\n");
                    break;
                }

                while (1) {
                    printf("Nhap vao vi tri phan tu can cap nhat (0 den %d): ", size - 1);
                    scanf("%d", &pos);
                    if (pos >= 0 && pos < size) {
                        break;
                    }
                    printf("Loi! Vi tri khong hop le.\n");
                }

                printf("Nhap vao gia tri moi (gia tri cu(%d)): ", arr[pos]);
                scanf("%d", &value);
                
                arr[pos] = value; 

                printf("\n<<Da cap nhat thanh cong phan tu tai vi tri %d>>\n", pos);
                printf("---------------------###------------------------\n");
                break;

            case 6:
                printf("Tam biet! Hen gap lai!\n");
                return 0; 

            default:
                printf("Lua chon khong hop le. Vui long chon lai (tu 1 den 6).\n");
                break;
        }
    }

    return 0; 
}
