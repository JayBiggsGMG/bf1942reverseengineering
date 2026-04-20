/*
 * Program: BF1942_r.exe
 * Function: FUN_005febc8
 * Entry: 005febc8
 * Naming: address-based
 */


void FUN_005febc8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    thunk_FUN_0042baab(*(undefined4 *)(param_1 + 4),piVar2 + 3);
    FUN_00575120();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  return;
}


