// Compile using the following command:
// gcc EmployeeMain.c EmployeeTable.c EmployeeOne.c

#include "Employee.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
  PtrToEmployee searchEmployeeByNumber(const Employee table[], int sizeTable,
                                       long numberToFind);
  PtrToEmployee searchEmployeeByName(const Employee table[], int sizeTable,
                                     char *nameToFind);
  PtrToEmployee searchEmployeeByPhoneNumber(
      PtrToConstEmployee ptr, int tableSize, char *targetPhoneNumber);

  PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int tableSize,
                                       double targetSalary);

  extern Employee EmployeeTable[];
  extern const int EmployeeTableEntries;

  PtrToEmployee matchPtr;
  matchPtr = searchEmployeeByNumber(EmployeeTable, EmployeeTableEntries, 1045);

  // if (matchPtr != NULL) {
  //   printf("Employee ID 1045 is in record %d\n", matchPtr - EmployeeTable);
  // } else {
  //   printf("Employee ID is NOT found in the record\n");
  // }

  matchPtr =
      searchEmployeeByName(EmployeeTable, EmployeeTableEntries, "Tony Bobcat");

  // if (matchPtr != NULL) {
  //   printf("Employee Tony Bobcat is in record %d\n", matchPtr -
  //   EmployeeTable);
  // } else {
  //   printf("Employee Tony Bobcat is NOT found in the record\n");
  // }

  matchPtr = searchEmployeeByPhoneNumber(EmployeeTable, EmployeeTableEntries,
                                         "310-555-1215");
  if (matchPtr != NULL) {
    printf("Employee Phone Number is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Phone Number is NOT found in the record\n");
  }

  matchPtr = searchEmployeeByPhoneNumber(EmployeeTable, EmployeeTableEntries,
                                         "401-555-9099");
  if (matchPtr != NULL) {
    printf("Employee Phone Number is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Phone Number is NOT found in the record\n");
  }

  matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, 8.32);

  if (matchPtr != NULL) {
    printf("Employee Salary is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Salary is NOT found in the record\n");
  }

  matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, 8.31);

  if (matchPtr != NULL) {
    printf("Employee Salary is in record %d\n", matchPtr - EmployeeTable);
  } else {
    printf("Employee Salary is NOT found in the record\n");
  }

  return EXIT_SUCCESS;
}
