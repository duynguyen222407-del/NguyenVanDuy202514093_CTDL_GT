#include<stdio.h>
#include<stdint.h>

uint16_t multiply_8bit(uint8_t a, uint8_t b){
    return (uint16_t)a * (uint16_t)b;
}

uint32_t multiply_16bit(uint16_t m, uint16_t n){
    uint8_t m_low = (uint8_t)(m & 0xFFU);
    uint8_t m_high = (uint8_t)(m >> 8);
    uint8_t n_low = (uint8_t)(n & 0xFFU);
    uint8_t n_high = (uint8_t)(n >> 8);

    uint32_t p1 = multiply_8bit(m_low, n_low);
    uint32_t p2 = multiply_8bit(m_low, n_high);
    uint32_t p3 = multiply_8bit(m_high, n_low);
    uint32_t p4 = multiply_8bit(m_high, n_high);

    return p1 + ((p2 + p3) << 8) + (p4 << 16);
}

int main(){
    unsigned int a, b;
    scanf("%u %u", &a, &b);
    uint32_t result = multiply_16bit((uint16_t)a, (uint16_t)b);
    printf("%u", (unsigned int)result);
    return 0;
}
