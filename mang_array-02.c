#include <stdio.h>
void nhap(int a[], int i);
void xuat(int a[], int i);

int main()
{
	int a[10];
	nhap(a,10);
	xuat(a,10);
	return 0;
}
void nhap(int a[], int n)
{
	int i=0;
	while(i<n)
	{
		printf("\nNhap gia tri tai vi tri %d:",i);
		scanf("%d",&a[i]);
		i++;
	}
}
void xuat(int a[], int n)
{
	int i=0;
	while(i<n)
	{
		printf("\nGia tri tai vi tri %d",i,a[i]);
		i++;
	}
}

