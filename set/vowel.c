
#include <stdio.h>

void main() {
    
    char str;
    
    printf("Enter a character:\n");
    scanf("%s",&str);
    switch(1){
        case 1:
            {
        if(str=='a'||str=='e'||str=='i'||str=='o'||str=='u'){
            printf("It is a vowel word.\n");
        }
        else{
            printf("It is a consonant word.\n");
        }
    break;
            }
    default:
    printf("Invalid..\n");
   
    }
}