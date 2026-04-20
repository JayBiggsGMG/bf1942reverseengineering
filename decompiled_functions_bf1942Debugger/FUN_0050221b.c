/*
 * Program: BF1942_r.exe
 * Function: FUN_0050221b
 * Entry: 0050221b
 * Naming: address-based
 */


void FUN_0050221b(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    FUN_0050221b(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_00502256(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}


