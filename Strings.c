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
// Program 4:Check Palindrome.
/*void CheckPalindrome(char arr[]);
int main(){
    char arr[100];
    printf("Input:\n");
    scanf("%99s",arr);
    CheckPalindrome(arr);
    return 0;
}
void CheckPalindrome(char arr[]){
    int length = 0;
    for(int i = 0; arr[i] != '\0';i++){
        length++;
    }
    int i = 0;
    int flag = 0;
    for(  int j = length - 1; i < j ; i++ , j--){
        if ( arr[i] != arr[j]){
            flag = 1;
            break;
    }
    }
    if( flag == 0){
        printf("Palindrome");
    }
    else{
        printf("Not a Palindrome");
    }
}*/
//Program 5:Count Uppercase and Lowercase Letters.
/*void UpperAndLower(char arr[]);
int main(){
    char arr[100];
    printf("Input:\n");
    scanf("%99s",arr);
    printf("Output:\n");
    UpperAndLower(arr);
    return 0;
}
void UpperAndLower(char arr[]){
    int count_1 = 0;
    int count_2 = 0;
    for( int i = 0; arr[i] != '\0'; i++){
        if( arr[i] >= 'A' && arr[i] <= 'Z'){
            count_1++;
        }
        else if( arr[i] >= 'a' && arr[i] <= 'z'){
            count_2++;
        }
    }
    printf("Upper Case :%d\n",count_1);
    printf("Lower Case :%d\n",count_2);
}*/
//Program 6:Count alphabets, digits and special characters.
/*void CountCharacters(char arr[]);
int main(){
    char arr[100];
    printf("Input:\n");
    scanf("%99s",arr);
    printf("Output:\n");
    CountCharacters(arr);
    return 0;
}
void CountCharacters(char arr[]){
    int Alphabets = 0;
    int digit = 0;
    int Special = 0;
    for(int i = 0; arr[i] != '\0' ; i++){
        if( arr[i] >= 'a' && arr[i] <= 'z' || arr[i] >= 'A' && arr[i] <= 'Z'){
            Alphabets++;
        }
        else if (arr[i] >= '0' && arr[i] <= '9'){
            digit++;
        }
        else{
            Special++;
        }
    }
    printf("Alphabets:%d\n",Alphabets);
    printf("Digits:%d\n",digit);
    printf("Special characters:%d", Special);
}*/
//Program 7:Remove Spaces from a String.
/*void RemoveSpaces(char arr[]);
int main(){
    char arr[100];
    fgets(arr, sizeof(arr), stdin);
    printf("Output:\n");
    RemoveSpaces(arr);
    return 0;
}
void RemoveSpaces(char arr[]){
    int  j = 0 ;
    for(int i = 0; arr[i] != '\0' && arr[i] != '\n'; i++){
        if( arr[i] != ' '){
            arr[j] = arr[i];
            j++;
        }
    }
    arr[j] = '\0';
    printf("%s",arr);
}*/
//Program 8:Find the First Occurrence of a Character.
void OccurrenceCharacter( char arr[] , char Character);
int main(){
    char arr[100];
    char Character;
    printf("Input String:\n");
    fgets(arr, sizeof(arr), stdin);
    printf("Enter character: ");
    scanf(" %c",&Character);
    printf("Output:\n");
    OccurrenceCharacter(arr,Character);
    return 0;
}
void OccurrenceCharacter( char arr[] , char Character){
    int flag = 0;
    int i = 0;
    for(; arr[i] != '\0' && arr[i] != '\n'; i++){
        if( arr[i] == Character){
            flag = 1;
            break;
        }
    }
    if (flag == 1){
        printf("First occurrence index:%d",i);
    }
    else {
        printf("Character not found.");
    }
}
