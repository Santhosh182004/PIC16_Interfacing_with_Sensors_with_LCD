// IR Sensor interfacing with PIC16 along with LCD  

#include <pic.h> 
#define _XTAL_FREQ 20000000

// Macros mapping for LCD Control Pins
#define rs RC0  // Register Select
#define rw RC1  // Read/Write
#define en RC2  // Enable

//  Macros mapping for IR Sensor Input
#define IR RD3  // IR output connected to RD3

// Function Declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(char *str);

// LCD Initialization
void lcd_init() 
{ 
	cmd(0x38); // 8-bit mode
	cmd(0x0E); // Display ON, Cursor ON
	cmd(0x06); // Auto increment cursor
	cmd(0x01); // Clear display
	cmd(0x80); // First line
}

// Command Function (rs=0)
void cmd(unsigned char a) 
{ 
	PORTB = a;  // Send Hex command to PORTB
	rs = 0;   // rs=0 (Command Register Select)
	rw = 0;   // rw=0 (Write mode)
	en = 1;  // High to low triggering for lcd to read or catch the data
	__delay_ms (2); // 2ms of delay
	en = 0;  // Here lcd shows the readed data from en=1 to en=0
}

// Data Function(rs=1)
void dat(unsigned char b) 
{ 
	PORTB = b;  // Send character Data to PORTB
	rs = 1;  // rs=1 (Data register Select)
	rw = 0;  // rw=0 (Write mode)
	en = 1; // High to Low pulse triggering for lcd to read the data or catch the data
    __delay_ms (2); // 2ms of delay
	en = 0; // Here LCD shows the readed value when en=1 to en=0 
}

// Display String
void show(char *str) 
{ 
	while(*str) 
	{ 
		dat(*str++);
	} 
}

// Main Function
void main() 
{ 
    TRISB = 0X00; // Here all pins from PORTB configured as output port and here LCD data lines connected to PORTB
    TRISC0 = TRISC1 = TRISC2 =0;  // Here rs, rw, en pins are configured as output port pins

    TRISD3 = 1;  // Here Sensor connecting with PORTD 3rd pin configured as input port

	lcd_init();

	while(1) 
	{ cmd(0x01);
		if(IR == 1)   // LOW ---> Object detected
		{ 
			cmd(0x80);  // 1st line starting position ku pogum
			show("Object detected   ");  // spaces to clear old text
		} 
		else           // HIGH ---> No object
		{ 
			cmd(0x80);  // 1st line starting position ku pogum 
			show("No object         ");
		}  
	} 
}