/*
 * Program: BF1942_r.exe
 * Function: FUN_00916c42
 * Entry: 00916c42
 * Naming: address-based
 */


void FUN_00916c42(undefined4 param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 8); puVar1 != *(undefined4 **)(in_ECX + 0xc);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x28))(param_1);
  }
  return;
}


