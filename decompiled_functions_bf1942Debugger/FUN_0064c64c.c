/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c64c
 * Entry: 0064c64c
 * Naming: address-based
 */


void FUN_0064c64c(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x65);
  while (cVar1 == '\0') {
    FUN_0064c64c(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0064bb89(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x65);
  }
  return;
}


