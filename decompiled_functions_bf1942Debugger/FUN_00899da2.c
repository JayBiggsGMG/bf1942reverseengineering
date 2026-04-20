/*
 * Program: BF1942_r.exe
 * Function: FUN_00899da2
 * Entry: 00899da2
 * Naming: address-based
 */


void FUN_00899da2(undefined4 param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x30); puVar1 != *(undefined4 **)(in_ECX + 0x34);
      puVar1 = puVar1 + 1) {
    (**(code **)(**(int **)*puVar1 + 0x138))(param_1);
  }
  return;
}


