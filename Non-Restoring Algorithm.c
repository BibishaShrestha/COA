#include<stdio.h>
void left_shift(int A[],int Q[],int n);
void ones_complement(int m_comp[],int b[],int n);
void add_binary(int A[],int b[],int n,int carry);
int main()
{
	int A[50],M[50],Q[50],b[50],count,i,n,m_comp[50];
	printf("Enter the no. of bits(of dividend): ");
	scanf("%d",&n); 
	
	for(i=0;i<n+1;i++){
		A[i]=0;
	}
	
	printf("Enter the dividend: ");
	for(i=0;i<n;i++){
	
	 scanf("%d",&Q[i]);
    }
    printf("Enter the diviser(n+1): ");
	for(i=0;i<n+1;i++){
	
	 scanf("%d",&M[i]);
    }
    count=n;
    while(count>0){
	
		if (A[0]==1)
		{
		  left_shift(A,Q,n);
		  add_binary(A,M,n+1,0);
	    }
		else{
		 left_shift(A,Q,n);
		 ones_complement(m_comp,M,n+1);
	     add_binary(A,m_comp,n+1,1);
	    }
	    
	    if (A[0]==1)
		{
		
		  Q[n-1]=0;
	    }
		else{
		  Q[n-1]=1;
	    }
		count--;
    }
    if (A[0]==1)
		{
		
		  add_binary(A,M,n+1,0);
	    }
	
    
    for(i=0;i<n+1;i++){
    	printf("%d",A[i]);
	}
	 for(i=0;i<n;i++){
    	printf("%d",Q[i]);
	}
	
	return 0;
}
void left_shift(int A[],int Q[],int n){
	int i;
	for(i=0;i<n;i++){
		A[i]=A[i+1];
	}
	A[i]=Q[0];
	for(i=0;i<n-1;i++){
		Q[i]=Q[i+1];
	}
	Q[i]=0;
}

void ones_complement(int m_comp[],int b[],int n){
	int i;
	for (i=0;i<n+1;i++)
	 m_comp[i]=(b[i]==0)? 1:0;
}

void add_binary(int A[],int b[],int n,int carry){
	int sum[50],i;
	for(i=n-1;i>=0;i--)
	{
	 sum[i]=A[i]+b[i]+carry;
	 A[i]=sum[i]%2;
	 carry=sum[i]/2;
    }
}


