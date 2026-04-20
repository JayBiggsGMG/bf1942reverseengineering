/*
 * Program: BF1942_r.exe
 * Function: FUN_00577684
 * Entry: 00577684
 * Naming: address-based
 */


void FUN_00577684(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  for (piVar1 = *(int **)(in_ECX + 0x90); piVar1 != *(int **)(in_ECX + 0x94); piVar1 = piVar1 + 1) {
    if (*piVar1 == param_1) {
      *piVar1 = 0;
    }
  }
  param_1 = *(undefined4 *)(param_1 + 0x48);
  FUN_0057714b(&param_1);
  return;
}


