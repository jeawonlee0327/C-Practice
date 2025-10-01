#define _CRT_SECURE_NO_WARNINGS // 학습용.
#include<stdio.h> // 표준 입출력 함수
#include<limits.h> // 정수형의 최소, 최대값 헤더파일 // 정수형은 int를 기본으로 사용
#include<float.h> // 실수형의 최소, 최대값 헤더파일 // 실수형은 double을 기본으로 사용

/*
// printf \n 이용하여 모양만들기

int main(void) {
	printf("  *\n");
	printf(" ***\n");
	printf("*****\n");
	printf(" ***\n");
	printf("  *\n");
	return 0;
}
*/

/*
// 구구단 출력하기
int main(void) {
	printf("구구단\n");
	for (a = 2; a <= 9; a++) {
		printf("%d단\n", a);
		for (int b = 1; b <= 9; b++)
		{
			printf("%d * %d = %d\n", a, b, a * b);
		}
	}
	return 0;
}
*/

/*
// 직사각형 넓이 구하기
int main(void) {
	int a, b;
	printf("가로 길이를 입력하세요 : \n");
	while (1) {
		if (scanf_s("%d", &a) == 1) {
			break;
		}
		else {
			printf("정수를 입력하세요\n");
			printf("가로 길이를 입력하세요 : \n");
			while (getchar() != '\n');
		}
	}

	printf("세로 길이를 입력하세요 : \n");
	while (1) {
		if (scanf_s("%d", &b) == 1) {
			break;
		}
		else
		{
			printf("세로 길이를 입력하세요 : \n");
			printf("정수를 입력하세요\n");
			while (getchar() != '\n');
		}
	}
	printf("가로 길이 : %d, 세로 길이 : %d\n", a, b);
	printf("넓이 : %d\n", a * b);
	return 0;
}
*/

/*
// 원 넓이 구하기
int main(void) {
	int r;
	double pi = 3.14;


	printf("반지름을 입력하세요 : \n");


	while (1)
	{
		if (scanf_s("%d", &r), r == 1) {
			break;
		}
		else
		{
			printf("숫자를 입력하세요\n");
			printf("반지름을 입력하세요 : \n");
			while (getchar() != '\n');
		}
	}

	printf("반지름 : %d\n", r);
	printf("넓이 : %lf\n", pi * r * r);
}
*/

/*
// 두 정수의 합, 차, 곱, 몫, 나머지 구하기
int main(void) {

	int a, b;

	printf("두 정수를 입력하세요\n");
	while (1) {
		if (scanf_s("%d %d", &a, &b) == 2) {
			break;
		}
		else
		{
			printf("두 정수를 입력하세요\n");
			while (getchar() != '\n');
		}
	}

	printf("두 정수의 합 : %d\n", a + b);
	printf("두 정수의 차 : %d\n", a - b);
	printf("두 정수의 곱 : %d\n", a * b);

	if (b == 0)
	{
		printf("두 번째 수가 0이라 나눗셈/나머지는 계산할 수 없습니다.\n");
	}
	else {
		printf("두 정수의 몫 : %lf\n", (double)a / b);
		printf("두 정수의 나머지 : %d\n", a % b);
	}
	return 0;
}
*/

/*
// 자료형과 변수의 메모리 크기
int main(void) {

	char num1 = 10;
	short num2 = 20;
	int num3 = 30;
	long num4 = 40;

	printf("\n-----정수형 자료형과 변수의 메모리 크기-----\n");
	printf("char형의 크기 %d바이트, %d바이트 \n", sizeof(char), sizeof(num1));
	printf("short형의 크기 %d바이트, %d바이트 \n", sizeof(short), sizeof(num2));
	printf("int형의 크기 %d바이트, %d바이트 \n", sizeof(int), sizeof(num3));
	printf("long형의 크기 %d바이트, %d바이트 \n", sizeof(long), sizeof(num4));

	float num5 = 3.14;
	double num6 = 3.15;
	long double num7 = 3.17;

	printf("\n-----실수형 자료형과 변수의 메모리 크기-----\n");
	printf("float형의 크기 %d바이트, %d바이트 \n", sizeof(float), sizeof(num5));
	printf("double형의 크기 %d바이트, %d바이트 \n", sizeof(double), sizeof(num6));
	printf("long double형의 크기 %d바이트, %d바이트 \n", sizeof(long double), sizeof(num7));
	return 0;
}
*/

/*
// 정수형 자료형의 최소값과 최대값
int main(void) {
	printf("-----정수형 자료형의 최소값과 최대값-----\n");
	printf("char형의 최소값 : %d, 최대값 : %d \n", CHAR_MIN, CHAR_MAX);
	printf("short형의 최소값 : %d, 최대값 : %d \n", SHRT_MIN, SHRT_MAX);
	printf("int형의 최소값 : %d, 최대값 : %d \n", INT_MIN, INT_MAX);
	printf("long형의 최소값 : %ld, 최대값 : %ld \n", LONG_MIN, LONG_MAX);
	return 0;
}
*/

/*
//signed와 unsigned
// char , short, int, long == signedchar, signedshort, signedint, signedlong
// unsigned int형 자료형의 최대값
int main(void) {
	printf("-----unsigned int형 자료형의 최대값-----\n"); // unsigned : 음수가 없는 양수만 표현하는 자료형
	printf("unsigned char형의 최대값 : %d \n", UCHAR_MAX); // unsigned char형은 0~255까지 표현
	printf("unsigned short형의 최대값 : %d \n", USHRT_MAX); // unsigned short형은 0~65535까지 표현
	printf("unsigned int형의 최대값 : %u \n", UINT_MAX); // unsigned int형은 0~4294967295까지 표현
	printf("unsigned long형의 최대값 : %lu \n", ULONG_MAX); // unsigned long형은 0~4294967295까지 표현
	return 0;
}
*/

/*
//실수형의 최소값과 최대값
// float형, double형, long double형
int main(void) {
	printf("-----실수형 자료형의 최소값과 최대값-----\n");
	printf("float형의 최소값 : %e, 최대값 : %e \n", FLT_MIN, FLT_MAX);
	printf("double형의 최소값 : %e, 최대값 : %e \n", DBL_MIN, DBL_MAX);
	printf("long double형의 최소값 : %Le, 최대값 : %Le \n", LDBL_MIN, LDBL_MAX);
	return 0;
}
*/

/*
// 실수형의 정밀도
int main(void) {
	printf("-----실수형 자료형의 정밀도-----\n");
	printf("float형의 정밀도 : %d자리 \n", FLT_DIG);
	printf("double형의 정밀도 : %d자리 \n", DBL_DIG);
	printf("long double형의 정밀도 : %d자리 \n", LDBL_DIG);

	float num1 = 3.4e+30;
	double num2 = 3.4e+30;

	printf("%f,%e \n", num1, num1); // float형은 소수점 이하 6자리까지만 정확하게 표현 // float형 오차는 double형보다 큼
	printf("%lf,%le \n", num2, num2); // double형은 소수점 이하 15자리까지만 정확하게 표현
	return 0;
}
*/

/*
// float형과 double형의 차이
int main(void) {
	float num1 = 0.123456789012345;
	double num2 = 0.123456789012345;

	printf("float형 : %f\n", num1); // float형은 소수점 이하 6자리까지만 정확하게 표현
	printf("double형 : %lf\n", num2); // double형은 소수점 이하 15자리까지만 정확하게 표현

	printf("float형 : %.15f\n", num1); // 소수점 이하 15자리까지 출력 // float형은 소수점 이하 6자리까지만 정확하게 표현 // float형 오차는 double형보다 큼
	printf("double형 : %.15lf\n", num2); // 소수점 이하 15자리까지 출력
	return 0;
}
*/

/*
//float 자료형 사용하기
int main(void) {
	float num1 = 0.123456; //double형으로 인식됨
	float num2 = 0.123456f; //float형으로 인식됨 // 접미사 f 또는 F를 붙여야한다
	printf("float형 : %f\n" , num1);
	printf("float형 : %.2f\n" , num1);
	printf("float형 : %f\n" , num2);
	printf("float형 : %.2f\n" , num2);

	return 0;
}
*/

/*
// char 자료형 사용하기
int main(void) {
	char val1;

	val1 = 'A'; // 작은따옴표(' ') : 문자형 , 큰따옴표(" ") : 문자열형
	printf("%d %c \n" , val1 , val1); // %d : 10진수 정수형으로 출력 , %c : 문자형으로 출력

	val1 = 'B';
	printf("%d %c \n", val1, val1);

	val1 = 'C';
	printf("%d %c \n", val1, val1);

	return 0;
}
*/

/*
//ascii 코드변환
int main(void) {
	char val1;
	int  val2;

	printf("문자를 입력하세요 : \n");
	if (scanf(" %c", &val1) != 1) {  // 앞의 공백이 개행/공백을 스킵
		printf("문자 입력에 실패했습니다.\n");
		return -1;
	}
	printf("ascii 코드 값 %d입니다.\n", (unsigned char)val1);  // 음수 방지 캐스팅

	printf("ascii 코드 값을 입력하세요 : \n");
	if (scanf("%d", &val2) != 1) {
		printf("정수 입력에 실패했습니다.\n");
		return -1;
	}
	printf("문자로 %c입니다.\n", (unsigned char)val2);  // %c는 int로 받되 값은 unsigned char 범위가 안전

	return 0;
}
*/

/*
// 자료형 자동 변환
// char, short → int → unsigned int → long → unsigned long → long long → unsigned long long
int main(vodi) {
	int num1 = 100; // 정수
	double num2 = 3.14; // 실수

	printf("%lf \n", num1 + num2); // 정수 + 실수
	return 0;
}
*/

/*
//자료형 자동 변환(2)
int main(void) {
	char num1 = 130; // 오버 플로우 발생 -126 출력
	int num2 = 3.14; // 실수 부분이 버려지고 3 출력
	double num3 = 3; // 정수 부분이 실수로 변환되어 3.000000 출력

	printf("%d , %d ,%lf \n", num1, num2, num3);
	return 0;
}

*/

/*
// 자료형 강제 변환
int main(void) {
	int num1 = 10, num2 = 3;
	double result;

	result = num1 / num2; // 정수형끼리의 나눗셈은 정수형으로 계산되어 소수점 이하가 버려짐
	printf("결과 : %lf \n", result);

	result = (double)num1 / num2; // num1을 double형으로 강제 변환
	printf("결과 : %lf \n", result);

	result = num1 / (double)num2; // num2를 double형으로 강제 변환
	printf("결과 : %lf \n", result);

	result = (double)num1 / (double)num2; // num1과 num2를 double형으로 강제 변환
	printf("결과 : %lf \n", result);

	result = (double)(num1 / num2); // num1과 num2를 먼저 정수형으로 나눈 후 double형으로 강제 변환 // 데이터 손실 발생
	printf("결과 : %lf \n", result);

	return 0;
}
*/

/*
// typedef 키워드 사용하기
typedef int 정수;
typedef double 실수;

int main(void) {
	정수 num1 = 1;
	정수 num2 = 2;
	정수 result = num1 + num2;

	printf("결과 : %d \n", result);
	return 0;
}
*/

/*
// while 반복문 // 초기값, 조건식, 증감식
int main(void) {
	int num = 0;

	while (num < 5) {
		printf("반복 내용 %d \n", num);
		num++;
	}
	printf("반복문을 종료한 후 %d \n", num);

	return 0;
}
*/

/*
//while 반복문(2) // 1~10까지의 합 구하기
int main(void) {
	int i = 0, sum = 0;
	while (i <= 10) {
		sum = sum + i;
		printf("i= % d, sum = %d \n", i , sum);
		i++;
	}
	printf("-----반복문 종료-----\n");

	return 0;
}
*/

/*
// while 반복문(3) // 10! = 10*9*8*7*6*5*4*3*2*1 = 3628800
int main(void) {
	int i = 1 , sum = 1;
	while (i <= 10) {
		sum = sum * i;
		printf("i = %d , sum = %d \n", i, sum);
		i++;
	}
	printf("-----반복문 종료-----\n");

	return 0;
}
*/

/*
// while 반복문(4) // 무한 루프와 break문
int main(void) {
	int i = 0;
	while (1) {
		printf("반복 횟수 : %d \n", i);
		i++;

		if (i>10) // 10번 반복 후 종료
		{
			break;
		}
	}
	return 0;
}
*/

/*
// 중첩 while 반복문
int main(void) {
	int i = 0, j = 0;
	while (i < 2) {
		printf("큰 반복 \n");
		while (j < 3) {
			printf("작은 반복 \n");
			j++;
		}
		i++;
		j = 0; // j 초기화
	}
}
*/

/*
// 구구단 출력하기(2)
int main(void) {
	int i = 2;
	int j = 1;
	int result = 0;

	while (i < 10) {
		while (j < 10) {
			result = i * j;
			printf("%d * %d = %d \n", i, j, result);
			j++;
		}
		i++; // 단을 증가
		j = 1; // 단의 곱해지는 수를 1로 초기화
		printf("---------------------------\n");
	}
	return 0;
}
*/

/*
// 구구단 출력하기(3) // 역순
int main(void) {
	int num = 0, j = 9, result = 0;
	printf("숫자를 입력하세요 : ");
	scanf("%d", &num);

	while (num > 0) {
		while (j > 0) {
			result = num * j;
			printf("%d * %d = %d \n", num, j, result);
			j--;
		}
		num--; // 단을 감소
		j = 9; // 단의 곱해지는 수를 9로 초기화
		printf("---------------------------\n");
	}
	return 0;
}
*/

/*
// for 반복문 // 초기값, 조건식, 증감식
int main(void) {
	int num;
	for(num = 0; num < 5; num++) {
		printf("반복 횟수 %d \n", num);
	}
	printf("반복문을 종료한 후 %d \n", num);
	return 0;
}
*/

/*
// for 반복문(2)
int main(void) {
	int i, sum = 0;
	for (i = 0; i<=10; i++)
	{
		sum = sum + i;
		printf("i = %d, sum = %d\n", i, sum);
	}
	printf("-----반복문 종료-----\n");
	return 0;
}
*/

/*
// for 반복문(3) // 10! = 10*9*8*7*6*5*4*3*2*1 = 3628800
int main(void) {
	int i, sum = 1;
	for (i = 1; i <= 10; i++) {
		sum = sum * i;
		printf("i = %d, sum = %d\n", i, sum);
	}
	printf("-----반복문 종료-----\n");
	return 0;
}
*/

/*
// 홀수 단 구구단 출력하기
int main(void) {
	int num =0 , i, result = 0;
	printf("숫자를 입력하세요 : ");
	scanf("%d", &num);

	for (i = 1; i < 10; i = i + 2)
	{
		result = num * i;
		printf("%d * %d = %d \n", num, i, result);
	}
	return 0;
}
*/

/*
// for 반복문(4) // 무한 루프
int main(void) {
	int i;
	for (i = 0; 1; i++) {
		printf("반복 횟수 : %d\n", i);
	}
	return 0;
}
*/

/*
// 중첩 for 반복문 // 구구단 출력하기(3)
int main(void) {
	int i, j;
	int result = 0;
	for (i = 2; i < 10; i++)
	{
		for (j = 1; j < 10; j++)
		{
			result = i * j;
			printf("%d * %d = %d \n", i, j, result);
		}
	printf("---------------------------\n");
	}
	return 0;
}
*/

/*
// 중첩 for 반복문(2) // 구구단 출력하기(4) // 역순
int main(void) {
	int num = 9, result = 0;
	printf("숫자를 입력하세요 : ");
	scanf("%d", &num);

	for (; num > 0; num--) {
		for (int j = 9; j > 0; j--) {
			result = num * j;
			printf("%d * %d = %d \n", num, j, result);
		}
		printf("---------------------------\n");
	}
	return 0;
}
*/

/*
// 1부터 10까지의 곱 구하기
int main(void) {
	int i = 1, factorial = 1;
	for (;i <= 10;i++) { // 초기값 생략
		factorial = factorial * i;
	}
	printf("1부터 10까지의 곱은 %d입니다.\n", factorial);
	return 0;
}
*/

/*
// 1부터 20까지의 곱 구하기 // 20! = 2432902008176640000
int main(void) {
	int i;
	unsigned long long factorial = 1;
	for (i = 1; ; i++) { // 조건식 생략
		factorial = factorial * i;
		printf("1부터 %i까지의 곱은 %llu입니다.\n", i, factorial);
		if (i == 10) {
			printf("---------------------------------\n");
		}
		if (i >= 20)
		{
			break;
		}
	}
	return 0;
}
*/

/*
// 1부터 20까지의 곱 구하기 // 20! = 2432902008176640000 // 증감식 생략
int main(void) {
	int i;
	unsigned long long factorial = 1;

	for (i = 1; i <= 20;) {
		factorial = factorial * i;
		i++;
		if (i == 10)
		{
			printf("---------------------------------\n");
		}
		printf("1부터 20까지의 곱은 %llu입니다.\n", factorial);
	}
	return 0;
}
*/

/*
// do ~ while 반복문 // 초기값, 조건식, 증감식
int main(void) {
	int num = 1;

	do
	{
		printf("%d\n", num);
		num++;
	} while (num<=10);

	printf("\n **while 문을 종료합니다.**\n");
	return 0;
}
*/

/*
// if 조건문
int main(void) {
	int num;
	printf("숫자를 입력하세요 : ");
	scanf("%d", &num);

	if (num >= 0)
		printf("양수입니다.\n");

	if (num < 0)
		printf("음수입니다.\n");
	return 0;
}
*/

int main(void) {
	int num;

	printf("5의 배수 : \n");
	for (num = 1; num <= 100; num++) {
		if (num % 5 == 0) {
			printf("%3d \n", num);
		}
	}
	return 0;
}