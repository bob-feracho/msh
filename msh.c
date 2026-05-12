#include <stdio.h>
#include <string.h>
#include "msh.h"

void handle_echo(char *input) {
    char rest[MAX_INPUT];
    strncpy(rest, input + 5, sizeof(rest));
    rest[MAX_INPUT - 1] = '\0';
    printf("%s\n", rest);
}

void handle_pwd(char *input){

}

int main(void) {
    char input[MAX_INPUT];
    
    while(1) {
        printf("$ ");
        fgets(input, MAX_INPUT, stdin);
        input[strcspn(input, "\n")] = '\0';
        
        if(strcmp(input, "exit") == 0) break;
        
        char cmd[5];
        strncpy(cmd, input, 4);
        cmd[4] = '\0';
        
        if(strcmp(cmd, "echo") == 0) handle_echo(input);
    }
    return 0;
}
