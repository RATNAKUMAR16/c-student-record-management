#include "student_records.h"
#include <string.h>
#include <stdio.h>
void student_store_init(StudentStore *store) { if (store != NULL) store->count = 0; }
const Student *student_find(const StudentStore *store, const char *id) {
    if (store == NULL || id == NULL) return NULL;
    for (int i = 0; i < store->count; ++i) if (strcmp(store->items[i].id, id) == 0) return &store->items[i];
    return NULL;
}
int student_add(StudentStore *store, const char *id, const char *name) {
    if (store == NULL || id == NULL || name == NULL || id[0] == '\0' || name[0] == '\0' || strlen(id) >= STUDENT_ID_LENGTH || strlen(name) >= STUDENT_NAME_LENGTH || store->count >= STUDENT_CAPACITY || student_find(store, id) != NULL) return 0;
    snprintf(store->items[store->count].id, STUDENT_ID_LENGTH, "%s", id);
    snprintf(store->items[store->count].name, STUDENT_NAME_LENGTH, "%s", name);
    ++store->count; return 1;
}
int student_remove(StudentStore *store, const char *id) {
    if (store == NULL || id == NULL) return 0;
    for (int i = 0; i < store->count; ++i) if (strcmp(store->items[i].id, id) == 0) {
        for (int j = i; j + 1 < store->count; ++j) store->items[j] = store->items[j + 1];
        --store->count; return 1;
    }
    return 0;
}
