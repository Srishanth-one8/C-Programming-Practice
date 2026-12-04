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
