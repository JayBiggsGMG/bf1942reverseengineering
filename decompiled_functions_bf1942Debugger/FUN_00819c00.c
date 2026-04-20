/*
 * Program: BF1942_r.exe
 * Function: FUN_00819c00
 * Entry: 00819c00
 * Naming: address-based
 */


void FUN_00819c00(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(undefined4 **)(in_ECX + 0x7c) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x7c);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0x7c); puVar1 = (undefined4 *)*puVar1) {
    FUN_00889b1c();
  }
  return;
}


