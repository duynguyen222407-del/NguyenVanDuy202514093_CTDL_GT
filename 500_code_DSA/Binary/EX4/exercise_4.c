#include<stdio.h>

char to_lower(char ch){
    return ch | ' ';
}

char to_upper(char ch){
    return ch & '_';
}

char invert_case(char ch){
    return ch ^ ' ';
}

int letter_position(char ch){
    return ch & 31;
}

int main(){
    char ch;
    scanf(" %c", &ch);
    printf("Lower: %c\n", to_lower(ch));
    printf("Upper: %c\n", to_upper(ch));
    printf("Invert: %c\n", invert_case(ch));
    printf("Position: %d", letter_position(ch));
    return 0;
}
