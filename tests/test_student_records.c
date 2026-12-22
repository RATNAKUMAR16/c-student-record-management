#include "../src/student_records.h"
#include <assert.h>
int main(void) {
    StudentStore store; student_store_init(&store);
    assert(student_add(&store, "S1", "Taylor"));
    assert(!student_add(&store, "S1", "Duplicate"));
    assert(student_find(&store, "S1") != 0);
    assert(student_remove(&store, "S1"));
    assert(student_find(&store, "S1") == 0);
    return 0;
}
