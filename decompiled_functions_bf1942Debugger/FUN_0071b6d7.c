/*
 * Program: BF1942_r.exe
 * Function: FUN_0071b6d7
 * Entry: 0071b6d7
 * Naming: address-based
 */


void FUN_0071b6d7(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x19);
  while (cVar1 == '\0') {
    FUN_0071b6d7(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x19);
  }
  return;
}


