/*
 * Program: BF1942_r.exe
 * Function: FUN_007fe664
 * Entry: 007fe664
 * Naming: address-based
 */


void FUN_007fe664(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_007fda3e(*(undefined4 *)(param_1 + 4),piVar2 + 3);
    FUN_007fd4f3();
    piVar1 = *(int **)(in_ECX + 0x1c);
  }
  return;
}


