#include<stdio.h>

int multBooth (int a, int b) {

    int b0 = b & 1; //initialize bsub0 bit
    int bneg1 = 0; // initialize bsub-1 bit
    int i = 16; //initialize to 16, the number of bits
    int c = 0; //product    
   
    for (int i = 16; i > 0; i --) { //iterate once for each bit of a, b

        if (!b0 && bneg1) {
		//case 01 , exiting consecutive one
		c = c + a;
	} else if (b0 && !bneg1) {
		//case 10, entering  consecutive one
		c = c - a;
	}
	
	//shift everything
	a = a << 1;
	b = b >> 1;
	//update b indexs
	bneg1 = b0;
	b0 = b & 1;
	
    }
    return c;
}

void main() {
	int a, b, c;
	printf("Enter an integer:\n");
	scanf("%d", &a);

	printf("Enter an integer:\n");
	scanf("%d", &b);
	c = 0; // product, initialized as 0.
	
   	c = multBooth(a, b);
	printf("the product = %d\n", c);
}

