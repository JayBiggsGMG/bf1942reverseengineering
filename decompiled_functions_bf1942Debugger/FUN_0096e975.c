/*
 * Program: BF1942_r.exe
 * Function: FUN_0096e975
 * Entry: 0096e975
 * Naming: address-based
 */


void FUN_0096e975(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x5d);
  while (cVar1 == '\0') {
    FUN_0096e975(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0096dd60(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x5d);
  }
  return;
}


