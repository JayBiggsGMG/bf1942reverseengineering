/*
 * Program: BF1942_r.exe
 * Function: FUN_007a0833
 * Entry: 007a0833
 * Naming: address-based
 */


void FUN_007a0833(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x35);
  while (cVar1 == '\0') {
    FUN_007a0833(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0079d245(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x35);
  }
  return;
}


