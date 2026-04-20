/*
 * Program: BF1942_r.exe
 * Function: FUN_00916bd7
 * Entry: 00916bd7
 * Naming: address-based
 */


void FUN_00916bd7(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 8); puVar1 != *(undefined4 **)(in_ECX + 0xc);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x1c))(param_1,param_2);
  }
  return;
}


