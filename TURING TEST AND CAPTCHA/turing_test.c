#include <stdio.h>
#include <string.h>

void respond(char input[]) {

    if (strstr(input, "hello") != NULL) {
        printf("Hi! How are you today?\n");
    }
    else if (strstr(input, "how are you") != NULL) {
        printf("I'm doing great! Thanks for asking.\n");
    }
    else if (strstr(input, "name") != NULL) {
        printf("I am an AI assistant.\n");
    }
    else {
        printf("That's interesting! Tell me more.\n");
    }
}

int main() {

    char input[100];

    printf("Turing Test Simulation Chatbot\n");
    printf("Type 'exit' to stop.\n\n");

    while (1) {

        printf("You: ");
        fgets(input, sizeof(input), stdin);

        input[strcspn(input, "\n")] = 0;

        if (strncmp(input, "exit", 4) == 0) {
            break;
        }

        respond(input);
    }

    return 0;
}