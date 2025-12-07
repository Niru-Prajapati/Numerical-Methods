#include<stdio.h>
#include<conio.h>
int fibo(int n);
void main()
{
	int i,n;
	printf("enter a number");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	printf("%5d",fibo(i));
}
int fibo(int n)
{
	if(n==0)
	return 0;
	else if(n==1)
	return 1;
	else
	return (fibo(n-1)+fibo(n-2));
}


