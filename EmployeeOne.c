#include "Employee.h"
#include <string.h>

PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee ptr, int tableSize,
                                     long targetNumber) {
  const PtrToConstEmployee endptr = ptr + tableSize;
  for (; ptr < endptr; ptr++) {
    if (ptr->number == targetNumber) {
      return (PtrToEmployee)ptr;
    }
  }
  return NULL;
}

PtrToEmployee searchEmployeeByName(PtrToConstEmployee ptr, int tableSize,
                                   char *targetName) {
  const PtrToConstEmployee endPtr = ptr + tableSize;
  for (; ptr < endPtr; ptr++) {
    if (strcmp(ptr->name, targetName) == 0) {
      return (PtrToEmployee)ptr;
    }
  }
  return NULL;
}
