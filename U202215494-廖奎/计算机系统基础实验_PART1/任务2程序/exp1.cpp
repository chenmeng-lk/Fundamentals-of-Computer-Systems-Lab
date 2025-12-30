#include"exp1.h"
int absVal(int x)//返回 x 的绝对值
{//32位数，右移31位负数为-1，正数为0。异或0不变，异或-1即取反
	return (x ^ (x >> 31)) - (x >> 31);
}
int negate(int x) //不使用负号，实现 - x
{
	return ~x + 1;
}
int bitAnd(int x, int y) //仅使用 ~和 | ，实现 &
{
	return ~(~x | ~y);
}
int bitOr(int x, int y) // 仅使用 ~和 & ，实现 |
{
	return ~(~x & ~y);
}
int bitXor(int x, int y)// 仅使用 ~和 & ，实现^
{//x^y=~xy|x~y
	return ~(~(~x & y) & ~(x & ~y));
}
int isTmax(int x) //判断x是否为最大的正整数（7FFFFFFF），只能使用 !、 ~、 & 、^ 、 | 、 +
{//1<<31符号位为1，其余为0，和最大正整数异或全为1，取反得0，输出1
	return !(~((1 << 31) ^ x));
}
int bitCount(int x) // 统计x的二进制表示中 1 的个数,只能使用，!~&^| +<< >> ，运算次数不超过 40次
{
	x = x - ((x >> 1) & 0x55555555);//计算每两位的1个数
	x = (x & 0x33333333) + ((x >> 2) & 0x33333333);//计算每4位1的个数
	x = (x + (x >> 4)) & 0x0f0f0f0f;//以8位为1组存1个数
	x = x + (x >> 8);//16位1组
	x = x + (x >> 16);//32位
	return x & 0x3f;//只截取最后6位，因为最多32个1，不截取的话结果会变大，因为高字节个数加到低字节上但是自己没去除
}
int bitMask(int highbit, int lowbit) //产生从lowbit 到 highbit 全为1，其他位为0的数。
{
	return (~0 << lowbit) ^ ((highbit == 31) ? 0 : ~0 << (highbit + 1)) ;
}
int addOK(int x, int y)  //当x + y 会产生溢出时返回1，否则返回 0,仅使用 !、 ~、 &、 ^、 |、 +、 <<、 >>， 运算次数不超过 20次
{
	//溢出时符号位x、y相同，并且与x+y不同
	return !((x ^ y) >> 31) & ((x + y) ^ x) >> 31;
}
int byteSwap(int x, int n, int m)//将x的第n个字节与第m个字节交换，返回交换后的结果。
{
	int x1 = 0xFF & (x >> (n * 8));//第n个字节
	int x2 = 0xFF & (x >> (m * 8));//第m个字节
	x &= (~(0xFF << (n * 8))) & (~(0xFF << (m * 8)));//把第n个字节置为0、把第m个字节置为0
	x |= (x1 << (m * 8))| (x2 << (n * 8));//第n个字节移到第m字节位置存入x
	return x;
}
//自动测试函数
int absVal_standard(int x) { return (x < 0) ? -x : x; }
int netgate_standard(int x) { return -x; }
int bitAnd_standard(int x, int y) { return x & y; }
int bitOr_standard(int x, int y) { return x | y; }
int bitXor_standard(int x, int y) { return x ^ y; }
int isTmax_standard(int x) { return x == 0x7FFFFFFF; }
int bitCount_standard(int x) {
	int num = 0;
	while (x) {
		if (x % 2 == 1) num++;
		x /= 2;
	}
	return num;
}
int bitMask_standard(int highbit, int lowbit)
{
	if (highbit == 31) {
		return -pow(2, lowbit);
	}
	return pow(2, highbit + 1) - pow(2, lowbit);
}
int addOK_standard(int x, int y)
{
	if ((x + y) * x < 0 && x * y>0) {
		return 1;
	}
	else return 0;
}
int byteSwap_standard(int x, int n, int m)
{
	int x1 = 0xFF & (x >> (n * 8));//第n个字节
	int x2 = 0xFF & (x >> (m * 8));//第m个字节
	x = x | (0xFF << (n * 8));//把第n个字节置为1
	x = x | (0xFF << (m * 8));//把第m个字节置为1
	x &= (x2 << (n * 8)) | (~(0xFF << (n * 8)));//把其余字节变为1
	x &= (x1 << (m * 8)) | (~(0xFF << (m * 8)));
	return x;
}