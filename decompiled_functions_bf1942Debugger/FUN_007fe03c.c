/*
 * Program: BF1942_r.exe
 * Function: FUN_007fe03c
 * Entry: 007fe03c
 * Naming: address-based
 */


void FUN_007fe03c(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x2d);
  while (cVar1 == '\0') {
    FUN_007fe03c(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_007fd79c(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x2d);
  }
  return;
}


