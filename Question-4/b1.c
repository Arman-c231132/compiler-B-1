#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int transition[3][2] = {
        {1, 0}, // {A}
        {2, 1}, // {A,B}
        {2, 2}  // {A,B,C}
    };
    int state = 0; // start = {A}

    printf("Enter a binary string: ");
    scanf("%s", str);

    for (int i = 0; i < strlen(str); i++) {
        int input = (str[i] == '0') ? 0 : 1;
        state = transition[state][input];
    }

    if (state == 1 || state == 2)
        printf(" Accepted\n");
    else
        printf(" Rejected\n");

    return 0;
}
