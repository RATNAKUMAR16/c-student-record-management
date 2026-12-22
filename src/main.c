#include "student_records.h"
#include <stdio.h>
#ifndef TESTING
int main(void) {
    StudentStore store; student_store_init(&store);
    printf("Student manager (in-memory, capacity %d)\n", STUDENT_CAPACITY);
    printf("Enter ID and name separated by a comma; Ctrl-D to finish.\n");
    char line[STUDENT_ID_LENGTH + STUDENT_NAME_LENGTH + 4];
    while (fgets(line, sizeof line, stdin) != NULL) {
        char *comma = NULL; for (char *p = line; *p != '\0'; ++p) if (*p == ',') { comma = p; break; }
        if (comma == NULL) { puts("Expected ID,name"); continue; }
        *comma++ = '\0'; char *newline = comma; while (*newline != '\0' && *newline != '\n') ++newline; *newline = '\0';
        if (!student_add(&store, line, comma)) puts("Record rejected");
    }
    for (int i = 0; i < store.count; ++i) printf("%s,%s\n", store.items[i].id, store.items[i].name);
    return 0;
}
#endif
