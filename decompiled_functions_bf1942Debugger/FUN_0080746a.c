/*
 * Program: BF1942_r.exe
 * Function: FUN_0080746a
 * Entry: 0080746a
 * Naming: address-based
 */


void FUN_0080746a(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x18);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_00806995(*(undefined4 *)(param_1 + 4),piVar2 + 3);
    FUN_008062f5();
    piVar1 = *(int **)(in_ECX + 0x18);
  }
  return;
}


