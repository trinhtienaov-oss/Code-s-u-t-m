#include <stdio.h>

void uoc_SNT(int n);
int tong_SNT(int n);
void nhapxuatgt();

int main()
{
    nhapxuatgt();
    return 0;
}
int tong_SNT(int n)
{
    int S = 0;
    for(int i = 1; i <= n; i++)
    {
        int dem = 0;
        for(int j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                dem++;
            }
        }
        if (dem == 2)
        {
            S = S + i;
        }
    }
    return S;
}
void uoc_SNT(int n)
{
    for(int i = 1; i <= n; i++)
    {
        int dem = 0;
        for(int j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                dem++;
            }
        }
        if (dem == 2)
        {
            printf("%d ", i);
        }
    }
}
void nhapxuatgt()
{
    int n, S_SNT;
    do
    {
        printf("Nhap n: ");
        scanf("%d", &n);  
    } while (n < 0);
    S_SNT = tong_SNT(n);
    printf("Tong cac so nguyen to tu 1 den %d la: %d\n", n, S_SNT);
    printf("Cac so nguyen to tu 1 den %d la: ", n);
    uoc_SNT(n);
    printf("\n");
}
