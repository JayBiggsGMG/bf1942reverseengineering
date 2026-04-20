/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048a02e
 * Entry: 0040935e
 * Naming: address-based
 */


void thunk_FUN_0048a02e(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x35);
  while (cVar1 == '\0') {
    thunk_FUN_0048a02e(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00483af3(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x35);
  }
  return;
}


