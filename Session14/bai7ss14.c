#include <stdio.h>
#include <stdbool.h>

                            
void nhapMang(int a[], int *n);
void inMang(int a[], int n);
void themPhanTu(int a[], int *n, int pos, int value);
void suaPhanTu(int a[], int n, int pos, int value);
void xoaPhanTu(int a[], int *n, int pos);
void sapXepTang(int a[], int n);
void sapXepGiam(int a[], int n);
int timKiemTuyenTinh(int a[], int n, int x);
int timKiemNhiPhan(int a[], int n, int x);


int main() {
    int a[100];
    int n = 0, choice, pos, value, x;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In ra cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            nhapMang(a, &n);
            break;

        case 2:
            inMang(a, n);
            break;

        case 3:
            printf("Nhap vi tri can them: ");
            scanf("%d", &pos);
            printf("Nhap gia tri can them: ");
            scanf("%d", &value);
            themPhanTu(a, &n, pos, value);
            break;

        case 4:
            printf("Nhap vi tri can sua: ");
            scanf("%d", &pos);
            printf("Nhap gia tri moi: ");
            scanf("%d", &value);
            suaPhanTu(a, n, pos, value);
            break;

        case 5:
            printf("Nhap vi tri can xoa: ");
            scanf("%d", &pos);
            xoaPhanTu(a, &n, pos);
            break;

        case 6: {
            char sub;
            printf("\na. Giam dan\nb. Tang dan\nChon: ");
            scanf(" %c", &sub);
            if (sub == 'a')
                sapXepGiam(a, n);
            else if (sub == 'b')
                sapXepTang(a, n);
            else
                printf("Lua chon khong hop le!\n");
            break;
        }

        case 7: {
            char sub;
            printf("\na. Tim kiem tuyen tinh\nb. Tim kiem nhi phan\nChon: ");
            scanf(" %c", &sub);
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            int kq;
            if (sub == 'a')
                kq = timKiemTuyenTinh(a, n, x);
            else if (sub == 'b')
                kq = timKiemNhiPhan(a, n, x);
            else {
                printf("Lua chon khong hop le!\n");
                break;
            }
            if (kq == -1)
                printf("Khong tim thay %d trong mang.\n", x);
            else
                printf("Tim thay %d tai vi tri %d.\n", x, kq);
            break;
        }

        case 8:
            printf("Thoat chuong trinh.\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);

    return 0;
}



void nhapMang(int a[], int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themPhanTu(int a[], int *n, int pos, int value) {
    if (pos < 0 || pos > *n || *n >= 100) {
        printf("Vi tri hoac kich thuoc khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = value;
    (*n)++;
    printf("Da them thanh cong!\n");
}

void suaPhanTu(int a[], int n, int pos, int value) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[pos] = value;
    printf("Da sua thanh cong!\n");
}

void xoaPhanTu(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
    printf("Da xoa thanh cong!\n");
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan!\n");
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}

int timKiemTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (a[i] == x)
            return i;
    }
    return -1; 
}

int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}


