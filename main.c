
#include <stdio.h>

int main(void)
{
    char message[100];
    char *begin;
    char *finish;
    char character;

    if (scanf("%99s", message) != 1)
    {
        return 0;
    }

    begin = message;
    finish = message;

    while (*finish != '\0')
    {
        finish++;
    }

    if (finish > begin)
    {
        finish--;
    }

    while (begin < finish)
    {
        character = *begin;
        *begin = *finish;
        *finish = character;

        begin++;
        finish--;
    }

    printf("%s", message);

    return 0;
}
