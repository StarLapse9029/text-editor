#include <stdio.h>
#include <string.h>

void edit_line(char *buffer, int current_line) {
    for (int i = 0; i < current_line; i++) {
        buffer = strchr(buffer, '\n') + 1;
    }
    char *line_end = strchr(buffer, '\n');
    char saved[1024] = {0};
    strcpy(saved, line_end);
    scanf("%s", buffer);
    strcpy(buffer + strlen(buffer), saved);

    return;
}

int main(int argc, char **argv) {
    FILE *fd = fopen(argv[1], "r");

    char buffer[1024] = {0};
    fread(buffer, 1024, 1, fd);
    fclose(fd);

    printf("Contents of %s:\n%s\n", argv[1], buffer);

    int current_line = 0;
    scanf("%d", &current_line);
    edit_line(buffer, current_line);

    fd = fopen(argv[1], "w");
    fwrite(buffer, strlen(buffer), 1, fd);
    fclose(fd);

    return 0;
}
