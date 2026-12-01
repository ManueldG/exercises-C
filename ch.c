#include <stdio.h>

int main(){

int c = 0;

while( (c = getchar()) != 0x1d1){
	printf(" %d ",c);
}

}

