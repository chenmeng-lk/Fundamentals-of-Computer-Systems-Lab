#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<cmath>
#include<cstdio>
#include<cstring>
#include <iostream>
using namespace std;
struct student {
    char  name[8];
    short  age;
    float  score;
    char  remark[200];  // 备注信息
};
static int N, bit1, bit2;
static char message[2000];
static student old_s[5];
static student new_s[5];
//s为待压缩数组的起始地址； sno 为压缩人数； buf 为压缩存储区的首地址；
// 两个函数的返回均是调用函数压缩后的字节数。
int  pack_student_bytebybyte(student* s, int sno, char* buf);
//pack_student_bytebybyte要求一个字节一个字节的向buf中写数据；
int  pack_student_whole(student* s, int sno, char* buf);
//pack_student_whole要求对short、float字段都只能用一条语句整体写入，用strcpy实现串的写入。
int restore_student(char* buf, int len, student* s);
//buf 为压缩区域存储区的首地址；len为buf中存放数据的长度；s为存放解压数据的结构数组的起始地址；
//返回解压的人数。解压时不允许使用函数接口之外的信息（即不允许定义其他全局变量）
void print_message(char* buf, int len);