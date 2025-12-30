#include"exp1.h"
int main()
{
	N = 5;
	for (int i = 0; i < N; i++) {
		scanf("%s", old_s[i].name);
		cin >> old_s[i].age;
		cin >> old_s[i].score;
		scanf("%s", old_s[i].remark);
	}
	printf("\n压缩前：\n");
	for (int i = 0; i < N; i++) {
		printf("姓名：%s ", old_s[i].name);
		printf("年龄：%d ", old_s[i].age);
		printf("分数：%f ", old_s[i].score);
		printf("评价：%s\n", old_s[i].remark);
	}
	printf("\n压缩前存放数据的长度：%u\n", sizeof(student) * 5);
	bit1 = pack_student_bytebybyte(old_s, 2, message);//压缩前2个
	bit2 = pack_student_whole(old_s + 2, 3, message + bit1);//压缩后3个
	printf("\nmessage数组中：\n");
	print_message(message, bit1 + bit2);
	printf("\nmessage前20个字节内容：\n");
	for (int i = 0; i < 20 && i < bit1 + bit2; i++) {
		printf("%02X ", (unsigned char)message[i]);
	}
	printf("\n\n压缩后存放数据的长度：%d\n", bit1+bit2);
	int num = restore_student(message, bit1 + bit2, new_s);
	printf("\n解压后:\n人数%d\n", num);
	for (int i = 0; i < num; i++) {
		printf("姓名：%s ", new_s[i].name);
		printf("年龄：%hd ", new_s[i].age);
		printf("分数：%f ", new_s[i].score);
		printf("评价：%s\n", new_s[i].remark);
	}
	return 0;
}