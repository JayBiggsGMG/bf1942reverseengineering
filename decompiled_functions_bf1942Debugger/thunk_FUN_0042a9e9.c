/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042a9e9
 * Entry: 0040613b
 * Naming: address-based
 */


void thunk_FUN_0042a9e9(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    thunk_FUN_0042a9e9(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}


