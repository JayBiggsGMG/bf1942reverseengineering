/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc6fb
 * Entry: 004dc6fb
 * Naming: address-based
 */


void FUN_004dc6fb(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_004f3421(param_1);
    FUN_004daf0a();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  return;
}


