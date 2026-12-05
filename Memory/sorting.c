// Creating a program that searches in the array of characters  !!

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_WORDS 100
#define WORD_LEN  20

int read_line(char str[], int n);
int compare_words(const void *p, const void *q);

int main(void)
{
    char *words[MAX_WORDS];
    char word[WORD_LEN + 1];
    int num_words = 0;
    int i;

    for (;;) {
        if (num_words == MAX_WORDS) {
            printf("-- No space left --\n");
            break;
        }

        printf("Enter word: ");
        int len = read_line(word, WORD_LEN);
        if (len == 0)
            break;                      /* empty line: stop reading */

        words[num_words] = malloc(len + 1);
        if (words[num_words] == NULL) {
            printf("-- malloc failed --\n");
            break;
        }
        strcpy(words[num_words], word);
        num_words++;
    }

    /* sort the array of pointers */
    qsort(words, num_words, sizeof(char *), compare_words);

    printf("\nIn sorted order:");
    for (i = 0; i < num_words; i++)
        printf(" %s", words[i]);
    printf("\n");

    for (i = 0; i < num_words; i++)
        free(words[i]);

    return 0;
}

/* Comparison function: p and q point to elements of the array,
   i.e. to char* values, so they must be cast to char**. */
int compare_words(const void *p, const void *q)
{
    return strcmp(*(char *const *)p, *(char *const *)q);
}

/* Reads a line, stores up to n characters, discards the rest.
   Returns the number of characters stored. */
int read_line(char str[], int n)
{
    int ch, i = 0;

    while ((ch = getchar()) != '\n' && ch != EOF)
        if (i < n)
            str[i++] = ch;
    str[i] = '\0';
    return i;
}
