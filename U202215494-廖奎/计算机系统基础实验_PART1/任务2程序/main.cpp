#include"exp1.h"
int main()
{
	if ((absVal(-50) == absVal_standard(-50))&&(absVal(99) == absVal_standard(99))) {
		printf("absVal(-50)=absVal_standard(-50)=%d\n", absVal(-50));
		printf("absVal(99)=absVal_standard(99)=%d\n", absVal(99));
		printf("程序1正确\n\n");
	}
	else printf("程序1错误\n\n");
	if ((negate(-12) == netgate_standard(-12)) && (negate(99) == netgate_standard(99))) {
		printf("negate(-12)=netgate_standard(-12)=%d\n", negate(-12));
		printf("negate(99)=netgate_standard(99)=%d\n", negate(99));
		printf("程序2正确\n\n");
	}
	else printf("程序2错误\n\n");
	if (bitAnd(11,10) == bitAnd_standard(11,10)) {
		printf("bitAnd(11,10)=bitAnd_standard(11,10)=%d\n", bitAnd(11, 10));
		printf("程序3正确\n\n");
	}//11&10=1011&1010=1010=10
	else printf("程序3错误\n\n");
	if (bitOr(9,10) == bitOr_standard(9,10)) {
		printf("bitAnd(9,10)=bitOr_standard(9,10)=%d\n", bitOr(9,10));
		printf("程序4正确\n\n");
	}//9|10=1001|1010=1011=11
	else printf("程序4错误\n\n");
	if (bitXor(9, 10) == bitXor_standard(9, 10)) {
		printf("bitXor(9,10)=bitXor_standard(9,10)=%d\n", bitXor(9, 10));
		printf("程序5正确\n\n");
	}//9^10=1001^1010=0011=3
	else printf("程序5错误\n\n");
	if ((isTmax(5) == isTmax_standard(5))&&(isTmax(0x7FFFFFFF) == isTmax_standard(0x7FFFFFFF))) {
		printf("isTmax(5)=isTmax_standard(5)=%d\n", isTmax(5));
		printf("isTmax(0x7FFFFFFF)=isTmax_standard(0x7FFFFFFF)=%d\n", isTmax(0x7FFFFFFF));
		printf("程序6正确\n\n");
	}
	else printf("程序6错误\n\n");

	if (bitCount(77) == bitCount_standard(77)) {
		printf("bitCount(77)=bitCount_standard(77)=%d\n", bitCount(77));
		printf("程序7正确\n\n");
	}//77=1001101  4
	else printf("程序7错误\n\n");

	if ((bitMask(6, 3) == bitMask_standard(6, 3))&&(bitMask(31, 31) == bitMask_standard(31, 31))) {
		printf("bitMask(6,3)=bitMask_standard(6,3)=%d\n", bitMask(6,3));
		printf("bitMask(31,31)=bitMask_standard(31,31)=%d\n", bitMask(31,31));
		printf("程序8正确\n\n");
	}//01111000=0x78=120
	else printf("程序8错误\n\n");
	if ((addOK(2147483647, 1) == addOK_standard(2147483647, 1)) && (addOK(3, 1) == addOK_standard(3, 1))) {
		printf("addOK(2147483647, 1)=addOK_standard(2147483647, 1)=%d\n", addOK(2147483647, 1));
		printf("addOK(3, 1)=addOK_standard(3, 1)=%d\n", addOK(3, 1));
		printf("程序9正确\n\n");
	}
	else printf("程序9错误\n\n");
	if (byteSwap(0X0341, 1, 0) == byteSwap_standard(0X0341, 1, 0)) {
		printf("byteSwap(0X0341,1,0)=byteSwap_standard(0X0341,1,0)=%X\n", byteSwap(0X00000341,1, 0));
		printf("程序10正确\n\n");
	}
	else printf("程序10错误\n\n");
	return 0;
}
