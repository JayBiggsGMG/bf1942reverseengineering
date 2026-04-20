/*
 * Program: BF1942_r.exe
 * Function: FUN_008be204
 * Entry: 008be204
 * Naming: address-based
 */


void FUN_008be204(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb2f4c;
  if (in_ECX[3] != 0) {
    FUN_008ad14d(in_ECX);
  }
  iVar2 = in_ECX[2];
  piVar1 = (int *)(iVar2 + 4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    thunk_FUN_00494f3a(iVar2);
  }
  *in_ECX = &PTR_LAB_00ba87f4;
  return;
}


