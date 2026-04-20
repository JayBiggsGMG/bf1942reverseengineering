/*
 * Program: BF1942_r.exe
 * Function: FUN_005c172d
 * Entry: 005c172d
 * Naming: address-based
 */


void FUN_005c172d(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005c064b();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


