/*
 * Program: BF1942_r.exe
 * Function: FUN_00916b53
 * Entry: 00916b53
 * Naming: address-based
 */


void FUN_00916b53(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 8); puVar1 != *(undefined4 **)(in_ECX + 0xc);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 8))();
  }
  return;
}


