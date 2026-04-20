/*
 * Program: BF1942_r.exe
 * Function: FUN_008dd14d
 * Entry: 008dd14d
 * Naming: address-based
 */


void FUN_008dd14d(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x1d);
  while (cVar1 == '\0') {
    FUN_008dd14d(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x1d);
  }
  return;
}


