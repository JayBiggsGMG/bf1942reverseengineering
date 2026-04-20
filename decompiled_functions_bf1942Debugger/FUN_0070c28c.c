/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c28c
 * Entry: 0070c28c
 * Naming: address-based
 */


void FUN_0070c28c(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x18);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0x18); puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 0x50))();
  }
  return;
}


