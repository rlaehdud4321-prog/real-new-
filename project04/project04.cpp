#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	//연산자:operators]\
	//
	//1.산술연산자:+ - * / %
	//2.대입연산자:= += -= *= /= %=
	//3.증감연산자:++ --
	//int nk = 0;
	//nk++;//nk=nk+1;
	//printf("정수를 입력하세요:");
	//scanf("%d",&nk);
	//printf("입력값:%d\n", nk);
	//printf("n1++>>%d\n",nk++);
	//printf("n1++>>%d\n", nk++);//출력하고 더함
	//printf("++n1>>%d\n", ++nk);//룰력보다 먼저 더함
	//printf("n1=%d\n", nk);
	//4.비교연산자: > >= == !=
	int n1 = 4;
	int n2 = 5;
	int n3 = n1 < n2;//참(0이 아닌 값이 저장됨)
	n3=n1 > n2;//거짓0
	printf("%d\n", n3);
	printf(" % d == % d의 결과?%d", n1, n2, n1==n2);
	//비교연산자:연산의 결과는참또는 거짓이다
	//5.논리연산자:&&and, ||or, !not
	//연산의 결과는 참또는 거짓
	n3 = n1 > n2 && n1 == n2;//0
	printf("%d>%d && %d == %d의 결과?%d\n", n1, n2, n1, n2, n3);
	n3 = n1 < n2 || n1 == n2;//1
	printf("%d>%d || %d == %d의 결과?%d\n", n1, n2, n1, n2, n3);
	n3 = !(n1 == n2);
	printf("%d\n", n3);
	//6.삼항연산자:?:
	//조건식(관계식,논리식,산술식)?(조건식의 결과가 참일때 반환값):(조건식의 겨로가가 거짓일때 반환값);
	printf("%s", n1 % 2 ? "홀수" : "짝수");
	//7.비트연산자:<<,>>,% | *,-



	return 0;//즉시 함수를 종료시킨다
}