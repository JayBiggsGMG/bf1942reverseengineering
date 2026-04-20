/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6876
 * Entry: 005e6876
 * Naming: address-based
 */


void FUN_005e6876(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005e6505();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


