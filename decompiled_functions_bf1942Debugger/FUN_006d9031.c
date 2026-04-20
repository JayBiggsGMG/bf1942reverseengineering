/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9031
 * Entry: 006d9031
 * Naming: address-based
 */


void FUN_006d9031(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(char *)(in_ECX + 0xb8) != '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x3c); puVar1 != *(undefined4 **)(in_ECX + 0x40);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x40))();
    }
    *(undefined1 *)(in_ECX + 0xb8) = 0;
  }
  return;
}


