/*
 * Program: BF1942_r.exe
 * Function: FUN_00570b59
 * Entry: 00570b59
 * Naming: address-based
 */


void FUN_00570b59(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0050e2a1();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


