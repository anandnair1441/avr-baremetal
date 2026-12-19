#define F_CPU 16000000UL
#include <avr/io.h>
#include "i2c.h"
#include "uart.h"


int main(void){
    i2c_init();
    uart_init();

    uart_send_string("Starting I2C scan...\r\n");
    
    for(uint8_t address = 0; address <= 0x7F; address++){
        i2c_start();

        if((TWSR & 0xF8) != 0x08){
            i2c_stop();
            continue;
        }

        uint8_t status =  i2c_write(address<<1|0);

        if(status == 0x18){
            
            uart_send_hex(address);
            uart_send_string("\r\n");
        }

        i2c_stop();
    }
    uart_send_string("Scan complete.\r\n");

    while(1){} 
}