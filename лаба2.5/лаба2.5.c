#include<stdio.h>
#include<Windows.h>
void strcpy_my(char s1[], char s2[]) {
	int i = 0;
	while (s2[i] != '\0') {
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
}

void main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char src[] = "Скопировать";
	char dest[50];

	strcpy_my(dest, src);

	printf("Источник: %s\n", src);
	printf("Копия:    %s\n", dest);

	int x; scanf("%d", &x);
}
void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	printf("Скорость отправки сообщений\n");
	int v;
	printf("2 минуты и дольше - очень медленно: 2 м = 120 сек\n");
	printf("от 1 до 2 минут - долго: от 60 сек до 120 сек\n");
	printf("20 секунд - 60 сек - нормально\n");
	printf("10 секунд - 20 секунд - быстро\n");
	printf("5 - 10 секунд - очень быстро\n");
	printf("до 5 секунд - мгновенно\n");

	scanf_s("%d", &v);
	if (v >= 120) {
		printf("очень медленно");
	}
	if ((60 <= v) && (v < 120)) {
		printf("медленно");
	}
	if ((20 <= v) && (v < 60)) {
		printf("нормально");
	}
	if ((10 <= v) && (v < 20)) {
		printf("быстро");
	}
	if ((5 <= v) && (v < 10)) {
		printf("очень быстро");
	}
	if (v < 5) {
		printf("мгновенно");
	}
}