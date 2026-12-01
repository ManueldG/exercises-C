#include <stdio.h>
#include <stdlib.h>

/*
  converte int in bin sottoforma di array
*/
int * int2bin(int val){

int *out = malloc( sizeof(int) * 8 );

 for(int i = 0 ; i < 8 ; i++)
   out[i] = ( val >> i ) % 2;

 return out;
}

/*
  operatore XOR
*/
int xor(int a, int b){

   return ( ~a & b ) | ( a & ~b);
}

/*
  imposto a zero il bit n=pos 
*/
char clrbit(char bit, char pos){

	char b ;
	b = ~ ( 1 << pos );
	bit = bit & b;
	return bit;
}
/*
  setto a uno il bit n=pos
*/
char setbit(char bit, char pos){

	char b ;
	b = 1 << pos;

	bit = bit | b;
	return bit;
}

#define CONN 0b1000
#define DISCONN 0b0100
#define BUSY 0b0010 
#define MOD 0b0001


int main(){


	char flag = CONN;
	flag = flag | MOD | BUSY;
	flag = xor(0b1111 , flag);	
	int *out ;
	out = int2bin(flag);
	printf("%d %d %d %d", out[3], out[2], out[1], out[0]);

	flag = setbit(flag,1);
	out = int2bin(flag);
	printf("\n");
	for(int j = 7 ; j >= 0 ; j--  )	
		printf("%d",out[j]);

	flag = clrbit(flag,2);
	out = int2bin(flag);
	printf("\n");
	for(int j = 7 ; j >= 0 ; j--  )	
		printf("%d",out[j]);
}


/*

1001 xor 0010 = 1011

a b
0 0 0
0 1 1
1 0 1
1 1 0


~ab + a~b  not a and b or a and not b

*/
