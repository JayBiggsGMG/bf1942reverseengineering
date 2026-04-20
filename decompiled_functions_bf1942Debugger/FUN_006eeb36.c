/*
 * Program: BF1942_r.exe
 * Function: FUN_006eeb36
 * Entry: 006eeb36
 * Naming: address-based
 */


void FUN_006eeb36(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(undefined4 **)(in_ECX + 0xc) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0xc);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xc); puVar1 = (undefined4 *)*puVar1) {
    FUN_006ee8c7();
  }
  return;
}


