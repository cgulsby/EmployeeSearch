// Compile using the following command:
// gcc EmployeeMain.c EmployeeTable.c EmployeeTwo.c

#include "Employee.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
  PtrToEmployee searchEmployeeByNumber(const Employee table[], int sizeTable,
                                       long numberToFind);
  PtrToEmployee searchEmployeeByName(const Employee table[], int sizeTable,
                                     char *nameToFind);
  PtrToEmployee searchEmployeeByPhone(const Employee table[], int sizeTable,
                                      char *phoneToFind);
  PtrToEmployee searchEmployeeBySalary(const Employee table[], int sizeTable,
                                       double salaryToFind);

  extern Employee EmployeeTable[];
  extern const int EmployeeTableEntries;

  PtrToEmployee matchPtr;

  matchPtr = searchEmployeeByNumber(EmployeeTable, EmployeeTableEntries, 1045);

  if (matchPtr != NULL) {
    printf("Employee ID 1045 is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee ID is NOT found in the record\n");
  }

  matchPtr =
      searchEmployeeByName(EmployeeTable, EmployeeTableEntries, "Tony Bobcat");

  if (matchPtr != NULL) {
    printf("Employee Tony Bobcat is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Tony Bobcat is NOT found in the record\n");
  }

  matchPtr = searchEmployeeByPhone(EmployeeTable, EmployeeTableEntries,
                                   "909-555-1235");

  if (matchPtr != NULL) {
    printf("Employee Phone is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Phone is NOT found in the record\n");
  }

  matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, 8.78);

  if (matchPtr != NULL) {
    printf("Employee Salary is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Salary is NOT found in the record\n");
  }

  return EXIT_SUCCESS;
}
