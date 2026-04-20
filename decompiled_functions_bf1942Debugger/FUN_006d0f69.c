/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0f69
 * Entry: 006d0f69
 * Naming: address-based
 */


void FUN_006d0f69(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    FUN_006d0f69(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_006d0824(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x39);
  }
  return;
}


