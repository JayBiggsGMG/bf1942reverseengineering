/*
 * Program: BF1942_r.exe
 * Function: FUN_006e3f81
 * Entry: 006e3f81
 * Naming: address-based
 */


void FUN_006e3f81(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    FUN_006e3f81(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_006e3a5e(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x39);
  }
  return;
}


