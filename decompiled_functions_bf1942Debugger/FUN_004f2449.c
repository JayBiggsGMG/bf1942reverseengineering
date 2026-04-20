/*
 * Program: BF1942_r.exe
 * Function: FUN_004f2449
 * Entry: 004f2449
 * Naming: address-based
 */


void FUN_004f2449(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0xf);
  while (cVar1 == '\0') {
    FUN_004f2449(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xf);
  }
  return;
}


