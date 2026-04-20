/*
 * Program: BF1942_r.exe
 * Function: FUN_00659431
 * Entry: 00659431
 * Naming: address-based
 */


void FUN_00659431(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x1d);
  while (cVar1 == '\0') {
    FUN_00659431(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_006590af(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x1d);
  }
  return;
}


