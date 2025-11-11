void print(int arr[],int n);
int main()
{
	int arr[100],n,i;
	printf("enter numeber of element");
	scanf("%d ",&n);
	printf("enter %d element \n",n);
	for(i=0; i<n; i++){
		scanf("%d ",&arr[i]);
	}
	print(arr,n);
	return 0;
	
}
void print(int arr[],int n)
{
	int i;
	printf("\n alternate element in the array\n");
	for(i=0; i<n; i+=2){
		printf("%d",arr[i]);
	}
}