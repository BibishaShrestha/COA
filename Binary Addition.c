#include<stdio.h>
int main()
{
	int n,n1,n2,Cout=0,i;
	
	printf("Enter the no. of bits: ");
	scanf("%d",&n);
	
	int a[n],b[n],sum[n];
	
	printf("Enter the numbers: ");
	scanf("%d%d",&n1,&n2);
	for (i=0;i<n;i++)
	{
		a[i]=n1%10;
		n1=n1/10;
	}

for (i=0;i<n;i++)
	{
		b[i]=n2%10;
		n2=n2/10;
	}
	
for (i=0;i<n;i++)
	{
	  sum[i]=(a[i]+b[i]+Cout)%2;
	  Cout=(a[i]+b[i]+Cout)/2;
	  
	}
if(Cout!=0)
{
	sum[i]=Cout;
}

for (i=n;i>=0;i--)
	{
		printf("%d",sum[i]);
    }
return 0;
}




