/*
 * Program: BF1942_r.exe
 * Function: FUN_006460e6
 * Entry: 006460e6
 * Naming: address-based
 */


void FUN_006460e6(undefined4 param_1)

{
  undefined4 uVar1;
  int extraout_ECX;
  
  uVar1 = FUN_006460c1(param_1);
  *(undefined4 *)(extraout_ECX + 0x88) = uVar1;
  return;
}


