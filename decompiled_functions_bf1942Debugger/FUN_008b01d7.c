/*
 * Program: BF1942_r.exe
 * Function: FUN_008b01d7
 * Entry: 008b01d7
 * Naming: address-based
 */


void FUN_008b01d7(undefined4 param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != *(undefined4 **)(in_ECX + 8);
      puVar1 = puVar1 + 1) {
    (*(code *)**(undefined4 **)*puVar1)(param_1);
  }
  return;
}


