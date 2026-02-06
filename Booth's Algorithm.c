#include<stdio.h>
void ones_complement(int B[],int m_comp[],int n);
void arithmetic_rightshift(int A[], int Q[], int *q1, int n);
void add_binary(int A[],int B[],int n,int carry);

int main()
{
	int A[50],M[50],Q[50],q1=0,count,i,n,m_comp[50];
	
	printf("Enter the number of bits:");
	scanf("%d",&n);
		
	printf("Enter the multiplicand:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&M[i]);
	}
	
	printf("Enter thr multiplier:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&Q[i]);
	}
	
	for(i=0;i<n;i++)
      A[i]=0;
	count = n;

    while (count>0)
    {
        if (Q[n-1] == 1 && q1 == 0)
        {
            ones_complement(M,m_comp,n);
            add_binary(A, m_comp, n, 1);   
        }
        else if (Q[n - 1] == 0 && q1 == 1)
        {
            add_binary(A, M, n, 0);
        }
        arithmetic_rightshift(A, Q, &q1, n);
        count--;
    }
    
    printf("Answer: ");
    for (i = 0; i < n; i++)
        printf("%d", A[i]);
    for (i = 0; i < n; i++)
        printf("%d", Q[i]);

    return 0;

}

void add_binary(int A[],int B[],int n,int carry)
	{
		int i,sum[50];
		for(i=n-1;i>=0;i--)
		{
		sum[i]=A[i]+B[i]+carry;
		A[i]=sum[i]%2;
		carry=sum[i]/2;
    	}
		
	}
void ones_complement(int B[],int m_comp[],int n)
	{
		int i;
		for(i=0;i<n;i++)
		{
		m_comp[i]=(B[i]==0)?1:0;
     	}
		
	}   
void arithmetic_rightshift(int A[], int Q[], int *q1, int n)
    {
    int i;
    *q1 = Q[n-1];
    for (i=n-1;i>0;i--)
      {
        Q[i] = Q[i-1];
       }
    Q[0] = A[n-1];

    for (i = n-1;i>0;i--)
      {

        A[i] = A[i-1];
       }
    }
	

   
