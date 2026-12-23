#include <stdio.h>
//Program 1:Find the length of a string.
/*void CountCharacters( char arr[]);
int main(){
    char arr[100];
    printf("Input:\n");
    scanf("%s",arr);
    CountCharacters(arr);
    return 0;
}
void CountCharacters( char arr[]){
    int count = 0 ;
    for( int i = 0;arr[i] != '\0'; i++){
        count++;
    }
    printf("Output:\n");
    printf("%d",count);
}*/
// Program 2:Count vowels and consonants in a string.
/*void CountVowels( char arr[]);
int main(){
    char arr[100];
    printf("Enter a string:\n");
    scanf("%99s", arr);
    CountVowels(arr);
    return 0;
}
void CountVowels( char arr[]){
    int count_1 = 0;
    int count_2 = 0;
    for(int i = 0; arr[i] != '\0'; i++){
        if( arr[i] == 'a' || arr[i] == 'A' || 
            arr[i] == 'e' || arr[i] == 'E' ||
            arr[i] == 'i' || arr[i] == 'I' ||
            arr[i] == 'o' || arr[i] == 'O' ||
            arr[i] =='u'  || arr[i] == 'U' ){
            count_1++;
        }
        else if ( arr[i] >= 'A' && arr[i] <= 'Z' ||
                  arr[i] >= 'a' && arr[i] <= 'z'){
            count_2++;
        }
    }
    printf("Vowels:%d\n",count_1);
    printf("Consonants:%d",count_2);
}*/
//Program 3:Reverse a String.
/*void ReverseString(char arr[]);
int main(){
    char arr[100];
    printf("Enter a string:\n");
    scanf("%99s",arr);
    printf("REverse String is:\n");
    ReverseString(arr);
    return 0;
}
void ReverseString(char arr[]){
    int length = 0;
    for(int i = 0; arr[i] != '\0';i++){
        length++;
    }
    int swap;
    int i = 0;
    for(  int j = length - 1; i < j ; i++ , j--){
        swap = arr[i];
        arr[i] = arr[j];
        arr[j] = swap;
    }
    printf("%s",arr);
    }
*/
