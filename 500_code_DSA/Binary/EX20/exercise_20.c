#include<stdio.h>

void add_binary(unsigned int x, unsigned int y, char out[]){
    int bits[33];
    unsigned int carry = 0U;
    for (int i = 0; i < 32; i++){
        unsigned int bx = (x >> i) & 1U;
        unsigned int by = (y >> i) & 1U;
        bits[i] = (int)(bx ^ by ^ carry);
        carry = (bx & by) | (bx & carry) | (by & carry);
    }
    bits[32] = (int)carry;
    int msb = 32;
    while (msb > 0 && bits[msb] == 0){
        msb--;
    }
    int idx = 0;
    for (int i = msb; i >= 0; i--){
        out[idx++] = (char)('0' + bits[i]);
    }
    out[idx] = '\0';
}

int main(){
    unsigned int x, y;
    scanf("%u %u", &x, &y);
    char result[34];
    add_binary(x, y, result);
    printf("%s", result);
    return 0;
}
