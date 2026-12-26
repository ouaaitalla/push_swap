
#include "../include/push_swap.h"
#include <stdio.h>
#include <assert.h>
#include <string.h>

int main(void)
{
    char *argv[] = {"./push_swap", "10 20 30", NULL};
    char **tokens;

    tokens = split_arguments(2, argv);

    assert(tokens != NULL);
    assert(strcmp(tokens[0], "10") == 0);
    assert(strcmp(tokens[1], "20") == 0);
    assert(strcmp(tokens[2], "30") == 0);
    assert(tokens[3] == NULL);

    printf("Split test passed!\n");

    free(tokens[0]);
    free(tokens[1]);
    free(tokens[2]);
    free(tokens);

    return (0);
}
