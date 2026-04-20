/*
 * Program: BF1942_r.exe
 * Function: FUN_00919a01
 * Entry: 00919a01
 * Naming: address-based
 */


void FUN_00919a01(undefined4 param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x30); puVar1 != *(undefined4 **)(in_ECX + 0x34);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x48))(param_1);
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x48))();
  *(undefined4 *)(in_ECX + 0x9c) = param_1;
  return;
}


