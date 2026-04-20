/*
 * Program: BF1942_r.exe
 * Function: FUN_007adae5
 * Entry: 007adae5
 * Naming: address-based
 */


void FUN_007adae5(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x58) = uVar1;
  return;
}


