#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct pet_t
{
	char name[50];
	char animal[50];
	char type[50];
	int age;
	int weight;
};
typedef struct pet_t p_t;
int writefile(char* fname, p_t* p, int size);
int main()
{
	system("chcp 1251");
	char fname[50];
	int cnt;
	puts("Введите имя файла");
	scanf("%s",&fname);
	puts("Введите количество питомцев");
	scanf("%d",&cnt);
	if (cnt <= 0)puts("Некорректное количество питомцев");
	p_t p[cnt];
	if (p == NULL)
	{
		puts("Ошибка выделения памяти");
		return 1;
	}
	for (int i = 0; i < cnt; i++)
	{
		puts("Информация о питомце");

		printf("Кличка:");
		scanf(" %s",&p[i].name);
		printf("Вид животного:");
		scanf(" %s",&p[i].animal);
		printf("Порода:");
		scanf(" %s",&p[i].type);
		printf("Возраст:");
		scanf(" %d",&p[i].age);
		printf("Вес:");
		scanf(" %d",&p[i].weight);
	}
	if (writefile(fname,p,cnt))
	{
		puts("Данные успешно записаны в файл");
		return 1;
	}
}

int writefile(char *fname, p_t *p, int size)
{
	FILE* out;
	if ((out = fopen(fname, "wt")) == NULL)
	{
		printf("Ошибка открытия файла для записи");
		return 0;
	}
	for (int i = 0; i < size; i++)
		fprintf(out, "\nКличка:%s ;\nВид животного:%s ;\nПорода:%s ;\nВозраст:%d ;\nВес:%d\n", p[i].name,p[i].animal,p[i].type,p[i].age,p[i].weight);
	fclose(out);
	return 1;
}