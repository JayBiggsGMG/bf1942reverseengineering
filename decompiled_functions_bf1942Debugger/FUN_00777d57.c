/*
 * Program: BF1942_r.exe
 * Function: FUN_00777d57
 * Entry: 00777d57
 * Naming: address-based
 */


void FUN_00777d57(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x31);
  while (cVar1 == '\0') {
    FUN_00777d57(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_007766c8(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x31);
  }
  return;
}


