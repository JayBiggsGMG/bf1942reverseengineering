/*
 * Program: BF1942_r.exe
 * Function: FUN_008a5292
 * Entry: 008a5292
 * Naming: address-based
 */


void FUN_008a5292(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007eff98();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


