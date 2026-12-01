#include <stdio.h>

void kiemtraSNT(int n);
void nhapxuatgt();

int main()
{
    nhapxuatgt();
    return 0;
}
void kiemtraSNT(int n)
{
    int dem = 0;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                dem++;
            }
        }
        if (dem == 2)
        {
            printf("%d la so nguyen to", n);
            break;
        }
    }
}
void nhapxuatgt()
{
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);
    kiemtraSNT(n);
}