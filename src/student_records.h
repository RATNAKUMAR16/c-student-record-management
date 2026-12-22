#ifndef STUDENT_RECORDS_H
#define STUDENT_RECORDS_H
#define STUDENT_CAPACITY 100
#define STUDENT_ID_LENGTH 20
#define STUDENT_NAME_LENGTH 80
typedef struct { char id[STUDENT_ID_LENGTH]; char name[STUDENT_NAME_LENGTH]; } Student;
typedef struct { Student items[STUDENT_CAPACITY]; int count; } StudentStore;
void student_store_init(StudentStore *store);
int student_add(StudentStore *store, const char *id, const char *name);
int student_remove(StudentStore *store, const char *id);
const Student *student_find(const StudentStore *store, const char *id);
#endif
