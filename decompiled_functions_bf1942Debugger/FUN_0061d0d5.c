/*
 * Program: BF1942_r.exe
 * Function: FUN_0061d0d5
 * Entry: 0061d0d5
 * Naming: address-based
 */


void FUN_0061d0d5(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    FUN_0061d0d5(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}


