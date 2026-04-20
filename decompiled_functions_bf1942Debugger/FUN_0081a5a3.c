/*
 * Program: BF1942_r.exe
 * Function: FUN_0081a5a3
 * Entry: 0081a5a3
 * Naming: address-based
 */


void FUN_0081a5a3(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x2d);
  while (cVar1 == '\0') {
    FUN_0081a5a3(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_00819a52(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x2d);
  }
  return;
}


