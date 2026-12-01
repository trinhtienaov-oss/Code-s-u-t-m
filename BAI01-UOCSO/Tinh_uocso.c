#include <stdio.h>
#include <math.h>

void lietkeUoc(int n);
long long tongUoc(int n);
int soluongUoc(int n);
int tongUoc_chan(int n);
int tongUoc_le(int n);
void nhapxuatgt();

int main()
{
    nhapxuatgt();
    return 0;
}
void lietkeUoc(int n)
{
    int can = (int)sqrt(n);
    for (int i = 1; i <= can; i++)
    {
        if(n % i == 0)
        {
        printf("%d ", i);
        }
    }
    for (int i = can; i >= 1; i--)
    {
        if(n % i == 0 && i != n / i)
        {
            printf("%d ", n / i);
        }
    }     
}
long long tongUoc(int n)
{
    long long S = 0;
    for(int i = 1; i <= n / i; i++)
    {
        if(n % i == 0)
        {
            S = S  + i;
            if(i != n / i)
            {
                S = S + n / i;
            }
        }
    }
    return S;
}
int soluongUoc(int n)
{
    int dem = 0;
    for(int i = 1; i <= n / i; i++)
    {
        if(n % i == 0)
        {
            dem++;
            if(i != n / i)
            {
                dem++;
            }
        }
    }
    return dem;
}
int tongUoc_chan(int n)
{
    int S_chan = 0;
    for (int i = 2; i <= n; i += 2)
    {
        if(n % i == 0)
        {
        S_chan = S_chan + i;
        }
    }
    return S_chan;
}
int tongUoc_le(int n)
{
    int S_le = 0;
    for(int i = 1; i <= n; i += 2)
    {
        if(n % i == 0)
        {
        S_le = S_le + i;
        }
    }
    return S_le;
}
void nhapxuatgt()
{
    int n, S_chan, S_le, dem;
    long long S_uoc;
    printf("Nhap n: ");
    scanf("%d", &n);
    printf("Cac uoc cua %d la: ", n);
    lietkeUoc(n);
    S_uoc = tongUoc(n);
    printf("\nTong cac uoc cua %d la %lld", n, S_uoc);
    dem = soluongUoc(n);
    printf("\nSo luong cac uoc cua %d la %d", n, dem);
    S_chan = tongUoc_chan(n);
    printf("\nTong cac uoc chan cua %d la %d", n, S_chan);
    S_le = tongUoc_le(n);
    printf("\nTong cac uoc le cua %d la %d", n, S_le);

}