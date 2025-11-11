void merge(int a[],int b[],int c[],int n1,int n2)
{
	int i,j;
	for(i=0; i<n1; i++)
	{
		c[i]=a[i];
	}
	for(j=0; j<n1; j++){
		c[i]=a[i];
		
	}
}
int main()
{
int arr1[100],arr2[200],arr3[100];
	int n1,n2,n3,i;
	printf("enter number of element first array");
	scanf("%d",&n1);
	printf("enter number of element first array\n",n1);
	for(i=0; i<n1; i++)
	{
		scanf("%d",&arr1[i]);
	}
	printf("enter number of element second array",n2);
	scanf("%d",&n2);
	printf("enter number of element second array",n2);
	for(i=0; i<n2; i++){
		scanf("%d",&arr2[i]);
	}
	merge(arr1,arr2,arr3,n1,n2);
	n3=n1+n2;
	printf("merged array");
	for(i=0; i<n3; i++)
	{
		printf("%d",arr3[i]);
	}
	return 0;
} 