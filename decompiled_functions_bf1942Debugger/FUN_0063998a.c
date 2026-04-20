/*
 * Program: BF1942_r.exe
 * Function: FUN_0063998a
 * Entry: 0063998a
 * Naming: address-based
 */


void FUN_0063998a(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0xa9);
  while (cVar1 == '\0') {
    FUN_0063998a(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_00636e40(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xa9);
  }
  return;
}


