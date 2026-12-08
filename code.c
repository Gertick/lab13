#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <ctype.h>

void task1()
{
    char name[50];
    char greeting[80];

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    puts(greeting);

    // 1_2
    for (size_t i = 0; name[i] != '\0'; i++)
    {
        name[i] = (char)toupper((unsigned char)name[i]);
    }
    
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    puts(greeting);

    // 1_3
    for (size_t i = 0; name[i] != '\0'; i++)
    {
        name[i] = (char)toupper((unsigned char)name[i]);
    }

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    size_t len = strlen(greeting);
    while (len < 40)
    {
        greeting[len] = '!';
        len++;
    }
    greeting[len] = '\0';

    puts(greeting);

}

void task2()
{
    char name[50];
    char mod_name[150];
    char greeting[180];

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    size_t j = 0;
    for (size_t i = 0; name[i] != '\0'; i++)
    {
        if (isupper((unsigned char)name[i]))
        {
            mod_name[j++] = name[i];
            mod_name[j++] = name[i];
            mod_name[j++] = name[i];
        }
        else
        {
            mod_name[j++] = name[i];
        }
    }
    mod_name[j] = '\0';

    strcpy(greeting, "Привет, ");
    strcat(greeting, mod_name);
    strcat(greeting, "!");

    puts(greeting);
}

void task3()
{
    char str[256];
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    puts("Введите строку");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\r\n")] = '\0';

    int word_num = 0;
    int non_letters = 0;
    int in_word = 0;

    for (size_t i = 0; str[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)str[i];

        if (!isspace(ch))
        {
            if (!in_word)
            {
                in_word = 1;
                word_num++;
            }

            if (word_num % 2 == 0 && !isalpha(ch))
            {
                non_letters++;
            }
        }
        else
        {
            in_word = 0;
        }
    }

    printf("Количество не-букв в каждом втором слове: %d\n", non_letters);
}

void main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    task1();
    task2();
    task3();
}