#include <stdio.h>
#include <stdlib.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int *arr = NULL, n = 0, choice;

    do {
        printf("\n------------------MENU--------------------\n");
        printf("1. Nhap mang\n");
        printf("2. In so chan\n");
        printf("3. In so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep tang/giam\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int));
                for (int i = 0; i < n; i++)
                    scanf("%d", arr + i);
                break;

            case 2:
                for (int i = 0; i < n; i++)
                    if (*(arr + i) % 2 == 0)
                        printf("%d ", *(arr + i));
                printf("\n");
                break;

            case 3:
                for (int i = 0; i < n; i++)
                    if (isPrime(*(arr + i)))
                        printf("%d ", *(arr + i));
                printf("\n");
                break;

            case 4:
                for (int i = 0; i < n/2; i++) {
                    int t = arr[i];
                    arr[i] = arr[n-1-i];
                    arr[n-1-i] = t;
                }
                for (int i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
                break;

            case 5: {
                int type;
                printf("1. Tang dan\n2. Giam dan\nChon: ");
                scanf("%d", &type);
                for (int i = 0; i < n-1; i++)
                    for (int j = i+1; j < n; j++) {
                        int cond = (type == 1) ? arr[i] > arr[j] : arr[i] < arr[j];
                        if (cond) {
                            int t = arr[i];
                            arr[i] = arr[j];
                            arr[j] = t;
                        }
                    }
                for (int i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
                break;
            }

            case 6: {
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (int i = 0; i < n; i++) {
                    if (*(arr + i) == x) {
                        printf("Tim thay o vi tri %d\n", i);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay\n");
                break;
            }

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le.\n");
        }

    } while (choice != 7);

    free(arr);
    return 0;
}

