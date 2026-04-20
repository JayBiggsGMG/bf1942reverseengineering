/*
 * Program: BF1942_r.exe
 * Function: FUN_006f07f3
 * Entry: 006f07f3
 * Naming: address-based
 */


void FUN_006f07f3(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10);
  if (puVar1 != (undefined4 *)0x0) goto LAB_006f0801;
  for (; puVar1 != *(undefined4 **)(in_ECX + 0x10); puVar1 = (undefined4 *)*puVar1) {
    puVar1[10] = 0;
LAB_006f0801:
  }
  return;
}


