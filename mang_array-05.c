#include <stdio.h>
void nhap(int a[], int i);
void xuat(int a[], int i);
int tongMang(int a[], int i);
int tongDuong(int a[], int i);
int demDuong(int a[], int i);

int main()
{
	int a[10];
	nhap(a,10);
	xuat(a,10);
	printf("\nTong:%d",tongMang(a,10));
	printf("\nTong:%d",tongDuong(a,10));
	printf("\nDem:%d",demDuong(a,10));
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
int tongMang(int a[], int n)
{
	int tong,i;
	tong=0,i=0;
	while (i<=n-1)
	{
		tong=tong+a[i];
		i++;
	}
	return tong;
}
int tongDuong(int a[], int n)
{
	int tong,i;
	tong=0, i=0;
	while(i<=n-1)
	{
		if(a[i]>0)
		{
			tong=tong+a[i];
		}
		i++;
	}
	return tong;
}
int demDuong(int a[], int n)
{
	int dem,i;
	dem=0, i=0;
	while(i<=n-1)
	{
		if(a[i]>0)
		{
			dem++;
			
		}
		i++;
	}
	return dem;
}