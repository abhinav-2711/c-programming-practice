#include <stdio.h>
#include <string.h>

int main() {
    char sentence[1000];
    char word[20];
    char result[1000] = ""; 

    printf("enter a sentence=\n");
    // FIX: Use fgets to read the entire line, including spaces
    fgets(sentence, sizeof(sentence), stdin);

    printf("enter the word=\n");
    // FIX: Use fgets (or clear buffer if mixed, but fgets here works safely)
    fgets(word, sizeof(word), stdin);
    // Remove newline from target word so strcmp matches perfectly
    word[strcspn(word, "\n")] = '\0';

    int count = 0; 
    // This safely splits by spaces, tabs, and newlines
    char *token = strtok(sentence, " \n\t");
    while (token != NULL) {    
        if (strcmp(token, word) == 0) {
            count++;
            if (count == 1) {
                strcat(result, token);
                strcat(result, " ");
            }
        } else {
            strcat(result, token);
            strcat(result, " ");
        }
        token = strtok(NULL, " \n\t");
    }

    int len = strlen(result);
    if (len > 0 && result[len-1] == ' ') {
        result[len-1] = '\0';
    }
    
    // FIX: Changed %999s to %s to prevent massive spacing alignment issues
    printf("Output: %s\n", result);
    return 0;
}
