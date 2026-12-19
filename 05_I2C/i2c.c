#include "i2c.h"

void i2c_init(void){
    TWBR = 72;
}

void i2c_start(){
    TWCR = (1<<TWINT)|(1<<TWSTA)|(1<<TWEN);
    while (!(TWCR & (1<<TWINT))){}
   // if((TWSR & 0xF8) != 0x08) error
    
            
}

uint8_t i2c_write(uint8_t data){
    TWDR = data;
    TWCR = (1<<TWINT) | (1<<TWEN);
    while (!(TWCR & (1<<TWINT))){}
    return (TWSR & 0xF8);
}

void i2c_stop(){
    TWCR =(1<<TWINT)|(1<<TWEN)|(1<<TWSTO);
    while (TWCR & (1<<TWSTO)){} 
}