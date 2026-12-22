### ***Домашнее задание к работе 13***
---
## ***Условие задачи***

Для ввода строки с пробелами используйте функцию `fgets()`.

**12.** Подсчитать количество не-букв в каждом втором слове.

## ***1. Алгоритм и блок-схема***

- ***Алгоритм***
  1. **Начало**
  2. Объявить строковый буфер `str[256]` и переменную `c`, очистить буфер ввода циклом `while ((c = getchar()) != '\n' && c != EOF);`.
  3. Вывести приглашение `"Введите строку"`, считать строку функцией `fgets(str, sizeof(str), stdin)` и удалить символы перевода строки с помощью `str[strcspn(str, "\r\n")] = '\0'`.
  4. Инициализировать переменные: `word_num = 0`, `non_letters = 0`, `in_word = 0`.
  5. В цикле для каждого символа строки `str[i]` до `'\0'`:
     - Преобразовать символ к `unsigned char ch = (unsigned char)str[i]`.
     - Если символ не является пробельнным (`!isspace(ch)`):
       - Если `in_word == 0`, установить `in_word = 1` и увеличить счётчик слов `word_num++`.
       - Если номер слова чётный и символ не является буквой (`word_num % 2 == 0 && !isalpha(ch)`), увеличить `non_letters++`.
     - Иначе (пробельный символ): сбросить флаг `in_word = 0`.
  6. Вывести результат `non_letters`.
  7. **Конец**

***Блок-схема***

<img width="521" height="765" alt="изображение" src="https://github.com/user-attachments/assets/c5dce835-8258-480c-8f1b-d54c80a72b66" />

https://drive.google.com/file/d/1OKFjX6nNA5nxgWuyfkg9yi2wTd02GIbh/view?usp=sharing

## 2. ***Реализация программы***

```c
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
