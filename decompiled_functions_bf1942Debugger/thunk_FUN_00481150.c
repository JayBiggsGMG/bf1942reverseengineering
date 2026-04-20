/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00481150
 * Entry: 00403783
 * Naming: address-based
 */


void thunk_FUN_00481150(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x45);
  while (cVar1 == '\0') {
    thunk_FUN_00481150(param_1[2]);
    piVar2 = (int *)*param_1;
    thunk_FUN_00477b76(0);
    thunk_FUN_00494f3a(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x45);
  }
  return;
}


