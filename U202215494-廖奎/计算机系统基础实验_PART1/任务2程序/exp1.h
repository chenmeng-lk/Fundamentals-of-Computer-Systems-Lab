#pragma once
#include<cstdio>
#include<iostream>
#include<cmath>
#include<cstring>
using namespace std;
int absVal(int x);//返回 x 的绝对值,仅使用 !、 ~、 &、 ^、 |、 +、 <<、 >> 运算次数不超过 10次
int negate(int x); //不使用负号，实现 - x
int bitAnd(int x, int y); //仅使用 ~和 | ，实现 &
int bitOr(int x, int y); // 仅使用 ~和 & ，实现 |
int bitXor(int x, int y);// 仅使用 ~和 & ，实现^
int isTmax(int x); //判断x是否为最大的正整数（7FFFFFFF），只能使用 !、 ~、 & 、^ 、 | 、 +
int bitCount(int x); // 统计x的二进制表示中 1 的个数,只能使用，!~&^| +<< >> ，运算次数不超过 40次   
int bitMask(int highbit, int lowbit); //产生从lowbit 到 highbit 全为1，其他位为0的数。例如bitMask(5, 3) = 0x38 ；要求只使用 !~&^| +<< >> ；运算次数不超过 16次。
int addOK(int x, int y);  //当x + y 会产生溢出时返回1，否则返回 0,仅使用 !、 ~、 &、 ^、 |、 +、 <<、 >>， 运算次数不超过 20次
int byteSwap(int x, int n, int m);  //将x的第n个字节与第m个字节交换，返回交换后的结果。n、m的取值在 0~3之间。
//自动测试函数
int absVal_standard(int x);
int netgate_standard(int x);
int bitAnd_standard(int x, int y);
int bitOr_standard(int x, int y);
int bitXor_standard(int x, int y);
int isTmax_standard(int x);
int bitCount_standard(int x);
int bitMask_standard(int highbit, int lowbit);
int addOK_standard(int x, int y);
int byteSwap_standard(int x, int n, int m);