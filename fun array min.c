void minmax(int arr[],int n)
{
	int max=arr[0];
	int min=arr[0];
	
	for(int i=1; i<n; i++)
	{
		if(arr[i]>max)
		max=arr[i];
		if(arr[i]<min)
		min=arr[i];
	}
	printf("maximum =%d",max);
	printf("minimun=%d",min);
}
	int main()
	{
		int n;
		printf("enter number of elment");
		scanf("%d",&n);
		int arr[n];
		printf("enter %d element",n);
		for(int i=0; i<n; i++)
		scanf("%d",&arr[i]);
		minmax(arr,n);
		return 0;
	}