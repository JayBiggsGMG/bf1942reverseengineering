/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6070
 * Entry: 007f6070
 * Naming: address-based
 */


void FUN_007f6070(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    FUN_007f6070(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_007f5717(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x25);
  }
  return;
}


