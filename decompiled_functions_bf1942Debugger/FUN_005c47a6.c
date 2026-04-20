/*
 * Program: BF1942_r.exe
 * Function: FUN_005c47a6
 * Entry: 005c47a6
 * Naming: address-based
 */


void FUN_005c47a6(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005c3ce8();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


