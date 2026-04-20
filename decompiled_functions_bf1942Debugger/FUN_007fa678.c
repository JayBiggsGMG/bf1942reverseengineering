/*
 * Program: BF1942_r.exe
 * Function: FUN_007fa678
 * Entry: 007fa678
 * Naming: address-based
 */


void FUN_007fa678(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x18);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_007f99f1(*(undefined4 *)(param_1 + 4),piVar2 + 3);
    FUN_007f91a5();
    piVar1 = *(int **)(in_ECX + 0x18);
  }
  return;
}


