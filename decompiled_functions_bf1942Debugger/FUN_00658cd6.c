/*
 * Program: BF1942_r.exe
 * Function: FUN_00658cd6
 * Entry: 00658cd6
 * Naming: address-based
 */


void FUN_00658cd6(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x61);
  while (cVar1 == '\0') {
    FUN_00658cd6(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0064fd72(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x61);
  }
  return;
}


