
#include <stdio.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        return "";
    }

    int i = 0;

    while (strs[0][i] != '\0') {
        char current = strs[0][i];

        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] != current) {
                strs[0][i] = '\0';
                return strs[0];
            }
        }

        i++;
    }

    return strs[0];
}

int main() {
    char a[] = "flower";
    char b[] = "flow";
    char c[] = "flight";
    char* test1[] = {a, b, c};

    char d[] = "dog";
    char e[] = "racecar";
    char f[] = "car";
    char* test2[] = {d, e, f};

    char g[] = "apple";
    char h[] = "application";
    char k[] = "apply";
    char* test3[] = {g, h, k};

    printf("Test 1: %s\n", longestCommonPrefix(test1, 3));
    printf("Test 2: '%s'\n", longestCommonPrefix(test2, 3));
    printf("Test 3: %s\n", longestCommonPrefix(test3, 3));

    return 0;
}
