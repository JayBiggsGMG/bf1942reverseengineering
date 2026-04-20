/*
 * Program: BF1942_r.exe
 * Function: FUN_006cebb0
 * Entry: 006cebb0
 * Naming: address-based
 */


void FUN_006cebb0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x45);
  while (cVar1 == '\0') {
    FUN_006cebb0(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_006ce16e(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x45);
  }
  return;
}


