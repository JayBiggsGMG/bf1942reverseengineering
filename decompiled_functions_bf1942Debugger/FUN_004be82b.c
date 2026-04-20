/*
 * Program: BF1942_r.exe
 * Function: FUN_004be82b
 * Entry: 004be82b
 * Naming: address-based
 */


void FUN_004be82b(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x31);
  while (cVar1 == '\0') {
    FUN_004be82b(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_004bde28(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x31);
  }
  return;
}


