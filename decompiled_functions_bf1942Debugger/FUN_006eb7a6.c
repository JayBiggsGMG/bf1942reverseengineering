/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb7a6
 * Entry: 006eb7a6
 * Naming: address-based
 */


void FUN_006eb7a6(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x41);
  while (cVar1 == '\0') {
    FUN_006eb7a6(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_006eabec(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x41);
  }
  return;
}


