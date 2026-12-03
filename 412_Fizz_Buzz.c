char** fizzBuzz(int n, int* returnSize) {
    char** answer = (char*)malloc(n * sizeof(char));
    *returnSize = n;

    for (int i = 1; i <= n; i++) {
        char* str;
        if (i % 15 == 0) {
            str = (char*)malloc(9);
            strcpy(str, "FizzBuzz");
        } else if (i % 3 == 0) {
            str = (char*)malloc(5);
            strcpy(str, "Fizz");
        } else if (i % 5 == 0) {
            str = (char*)malloc(5);
            strcpy(str, "Buzz");
        } else {
            str = (char*)malloc(6);
            sprintf(str, "%d", i);
        }
        answer[i - 1] = str;
    }

    return answer;
}
