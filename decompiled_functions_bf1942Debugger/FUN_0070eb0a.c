/*
 * Program: BF1942_r.exe
 * Function: FUN_0070eb0a
 * Entry: 0070eb0a
 * Naming: address-based
 */


void FUN_0070eb0a(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x48); puVar1 != *(undefined4 **)(in_ECX + 0x4c);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 4))();
  }
  return;
}


