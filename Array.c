// Program 1:
/*void ReadArray( int *readings){
    printf("Enter 5 numbers:\n");
    for ( int i = 0 ; i < 5; i++){
        scanf("%d",&readings[i]);
    }
}
void PrintArray(int *readings){
    printf("Array elements are:\n");
    for(int i = 0; i < 5 ; i++){
        printf("%d",*(readings + i));
    }
}
int main (){
    int readings[5];
    ReadArray(readings);
    PrintArray(readings);
    return 0;
}*/
//Program 2 : Sum of Array Elements.
/*void ReadArray( int *readings){
    printf("Enter 5 numbers:\n");
    for (int i = 0; i < 5; i++){
        scanf("%d",&readings[i]);
    }
}
int SumArray(int *readings){
    int sum = *(readings + 0);
    for( int i = 1; i < 5 ; i++){
        sum = *(readings + i) + sum;
    }
    return sum;
}
int main(){
    int readings[5];
    int sol;
    ReadArray(readings);
    sol = SumArray(readings);
    printf("Sum of Array = %d",sol);
    return 0;
}*/
//Program 3 :calculate the average of 5 array elements.
/*void ReadArray(int *readings){
    printf("Enter 5 numbers:\n");
    for(int i = 0; i < 5; i++){
        scanf("%d",&readings[i]);
    }
}
float AverageArray( int *readings){
    int sum = 0;
    for( int i = 0 ; i < 5 ; i++){
        sum = *(readings + i ) + sum;
    }
    float Average = (float) sum / 5;
    return Average;
}
int main(){
    int readings[5];
    float sol;
    ReadArray(readings);
    sol = AverageArray(readings);
    printf("The average of 5 array elements = %.2f\n",sol);
    return 0;
}*/
// Program 4:Find the Largest Element.
/*void ReadArray(int *readings){
    printf("Enter 5 numbers from the user:\n");
    for( int i = 0; i < 5 ; i++){
        scanf("%d",&readings[i]);
    }
}
int FindLargest(int *readings){
    int Largest = *(readings + 0);
    for( int i = 0; i < 5;i++){
        if ( *(readings + i) > Largest){
            Largest = *(readings + i);
        }
    }
    return Largest;
}
int main(){
    int readings[5];
    ReadArray(readings);
    int sol = FindLargest(readings);
    printf(" The Largest number = %d",sol);
    return 0;
}*/
//Program 5:Write a function to count the number of odd numbers in an arry
/*int CountOdd(int *odd){
    int count = 0;
    for(int i = 0; i < 10; i++){
        if( *(odd + i) % 2 != 0 ){
            count++;
        }
    }
    return count;
}
int main(){
    int odd[10];
    printf("Enter numbers :\n");
    for(int i = 0; i < 10 ; i++){
        scanf("%d",&odd[i]);
    }
    int sol = CountOdd(odd);
    printf("Number of odd numbers = %d",sol);
    return 0;
}*/
//Program 6: Write the function to reverse the array.
/*void Reverse( int *arr){
    int temp ;
    for(int i = 0 , j = 4; i<j ; i++ , j--){
        temp = *(arr + i);
        *(arr + i) = *(arr + j);
        *(arr + j) = temp;
    }
}
int main(){
    int arr[5];
    printf("Enter function:\n");
    for(int i = 0; i < 5; i++){
        scanf("%d",&arr[i]);
    }
    Reverse(arr);
    printf("Reversed array:\n");
    for(int i = 0; i<5;i++){
        printf("%d",arr[i]);
    }
    return 0;
}*/
//Program 7:Linear Search.
/*int SearchTemperature( int *readings , int search );
int main(){
    int readings[5] = {5, 15 , 25, 35, 45};
    int search;
    printf("Temperature to secarch = ");
    scanf("%d",&search);
    int sol = SearchTemperature(readings ,search);
    if ( sol >= 0){
        printf("Element found at index %d",sol);
    }
    else{
        printf("Element not found");
    }
    return 0;
}
int SearchTemperature( int *readings , int search){
    for (int i = 0; i < 5; i++){
        if( *(readings + i) == search){
            return i;
        }
    }
    return -1;
}*/
//Program 8:Frequency Counting.
/*int CountFrequency( int *readings , int Search);
int main(){
    int readings[10];
    for ( int i = 0 ; i < 10 ; i++){
        scanf("%d",&readings[i]);
    }
    int Search;
    printf("Enter a number to search:");
    scanf("%d",&Search);
    int sol = CountFrequency(readings,Search);
    printf("%d appears %d times.",Search,sol);
    return 0;
}
int CountFrequency( int *readings , int Search){
    int count = 0;
    for (int i = 0; i < 10 ; i++){
        if ( *(readings + i) == Search){
            count++;
        }
    }
    return count;
}*/
// Program 9:Find Duplicate Elements.
/*void FindDuplicates( int *readings);
int main(){
    int readings[10];
    printf("Enter reading to find Duplicates:\n");
    for(int i = 0; i < 10; i++){
        scanf("%d",&readings[i]);
    }
    FindDuplicates(readings);
    return 0;
}
void FindDuplicates(int *readings){
    for (int i = 0; i < 10; i++)
    {
        int flag = 0;
        // Step 1: Check whether this number appeared earlier
        for (int j = 0; j < i; j++) {
            if (*(readings + i) == *(readings + j))  {
                flag = 1;
                break;
            }
        }
        // Step 2: If it appeared earlier, skip it
        if (flag == 1){
            continue;
        }
        // Step 3: Check whether this number appears again
        for (int j = i + 1; j < 10; j++){
            if (*(readings + i) == *(readings + j)) {
                printf("Duplicate: %d\n", *(readings + i));
                break;
            }
        }
    }
}*/
// Program 10:Left Rotate an Array by One Position.
/*void LeftRotate( int *arr);
int main(){
    int arr[10];
    printf("Enter 10 Elements:\n");
    for( int i = 0; i < 9; i++){
        scanf("%d",&arr[i]);
    }
    LeftRotate(arr);
    printf("OutPut:\n");
    for(int i = 0; i < 10; i++){
        printf(" %d",arr[i]);
    }
    return 0;
}
void LeftRotate( int *arr){
    int temp = *(arr + 0);
    for(int i = 0; i < 10; i++){
        *(arr + i) = *(arr + i+ 1 );
    }
    *(arr + 9)= temp;
}*/
// Program 11:Right Rotate an Array by One Position.
/*void RightRotate( int *arr);
int main(){
    int arr[10];
    printf("Enter 10 Elements:\n");
    for( int i = 0; i < 10; i++){
        scanf("%d",&arr[i]);
    }
    RightRotate(arr);
    printf("OutPut:\n");
    for(int i = 0; i < 10; i++){
        printf(" %d",arr[i]);
    }
    return 0;
}
void RightRotate( int *arr){
    int temp = *(arr + 9);
    for(int i = 8;  i >= 0; i--){
        *(arr + i + 1) = *(arr + i);
    }
    *(arr + 0)= temp;
}*/
// Program 12:Find the Second Largest Unique Element.
/*int SecondLargest( int *arr);
int main(){
    int arr[10];
    for(int i = 0 ; i < 10 ; i++){
        scanf("%d",&arr[i]);
    }
    int sol = SecondLargest(arr);
    printf("Second Largest = %d",sol);
    return 0;
}
int SecondLargest( int *arr){
    int Largest = *(arr + 0);
    int Second = INT_MIN;
    for ( int i = 0; i < 10 ; i++){
        if ( *(arr + i) > Largest){
            Second = Largest;
            Largest = *(arr + i);
        }
        else if ( *(arr + i) > Second && *(arr + i)  < Largest ){
            Second = *(arr + i);
        }
    }
    return Second;
}*/
// Program 13:Find the Kth Largest Unique Element in an Array.
/*void DesecendingOder(int *arr);
int RemovingDuplicates(int *arr);
int KthLargest(int *arr, int value);
int main(){
    int arr[10];
    printf("Enter Elements:\n");
    for(int i = 0; i < 10; i++){
        scanf("%d",&arr[i]);
    }
    int value;
    printf("Enter K value to find Kth Largest unique element:");
    scanf("%d",&value);
    DesecendingOder(arr);
    printf("Descending Oder:\n");
    for(int i = 0; i < 10 ; i++){
        printf(" %d",arr[i]);
    }
    int sol = RemovingDuplicates(arr);
    printf("\nAfter removing duplicates:\n");
    for(int i = 0; i < sol; i++){
    printf("%d ", arr[i]);
    }
     if (value < 1 || value > sol)
    {
        printf("\nInvalid K value!");
    }
    else
    {
        int result = KthLargest(arr, value);
        printf("\nKth Largest unique element: %d", result);
    }
    return 0;
}
void DesecendingOder(int *arr){
    for(int i = 0 ; i < 10 ; i++){
        for(int j = i + 1 ; j < 10;  j++ ){
            if ( *(arr + i) < *(arr +j)){
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j ) = temp;
            }
        }
    }
}
int RemovingDuplicates(int *arr){
    int k = 0;
    for( int i = 0 ; i < 10 ; i++ ){
        if ( i == 0 || *(arr + i) != *(arr + i -1) ){
            *(arr + k) = *(arr + i);
            k++;
        }
    }
    return k;
}
int KthLargest(int *arr , int value){
    return *(arr + value - 1);
}*/
