#include"exp1.h"
int  pack_student_bytebybyte(student* s, int sno, char* buf)
{//一个字节一个字节的向buf中写数据；
	char* des = buf;
	for (int i = 0; i < sno; i++)
	{
		char* p = (char*)(s + i);
		int namebit = 0;
		while (namebit < 8) {//压缩name
			if (*p) {//非0
				*des = *p;
				namebit++;
				p++;
				des++;
			}
			else {//结束符
				*des = 0;//存结束符\0
				p += 8 - namebit;//p向后移动结束符及后面的字节数
				des++;
				break;
			}
		}
		for (int i = 1; i <= 2; i++) {//short
			*des = *p;
			p++;
			des++;
		}
		p += 2;//short和float存储间差2字节
		for (int i = 1; i <= 4; i++) {//float
			*des = *p;
			p++;
			des++;
		}
		int remarkbit = 0;
		while (remarkbit < 200) {//remark
			if (*p) {//非0
				*des = *p;
				namebit++;
				p++;
				des++;
			}
			else {//结束符
				*des = 0;//存结束符\0
				p += 200 - namebit;//p向后移动结束符及后面的字节数
				des++;
				break;
			}
		}
	}
	return des - buf;
}
int  pack_student_whole(student* s, int sno, char* buf)
{//short、float字段都只能用一条语句整体写入，用strcpy实现串的写入
	int bits = 0;
	for (int i = 0; i < sno; i++)
	{
		strcpy(buf + bits, s[i].name);
		bits += strlen(s[i].name) + 1;//存姓名,加1是为了把结束符0也存入
		memcpy(buf + bits, &(s[i].age), sizeof(s[i].age));
		bits += 2;//年龄
		memcpy(buf + bits, &(s[i].score), sizeof(s[i].score));
		bits += 4;//分数
		strcpy(buf + bits, s[i].remark);
		bits += strlen(s[i].remark) + 1;//备注
	}
	return bits;
}
int restore_student(char* buf, int len, student* s)
{//buf 为压缩区域存储区的首地址；len为buf中存放数据的长度；s为存放解压数据的结构数组的起始地址；
	int num = 0;//学生数
	char* t = buf;//字符指针
	while (t - buf < len) {
		strcpy(s[num].name, t);
		t += strlen(s[num].name) + 1;
		s[num].age = *(short*)t;//强制类型转换
		t += 2;
		s[num].score = *(float*)t;
		t += 4;
		strcpy(s[num].remark, t);
		t += strlen(s[num].remark) + 1;
		num++;
	}
	return num;
}
void print_message(char* buf, int len) {
	char* p = buf;
	while (p - buf < len)
	{
		printf("%s ", p);
		p += strlen(p) + 1;
		printf("%hd ", *((short*)p));
		p += 2;
		printf("%f ", *((float*)p));
		p += 4;
		printf("%s\n", p);
		p += strlen(p) + 1;
	}
}