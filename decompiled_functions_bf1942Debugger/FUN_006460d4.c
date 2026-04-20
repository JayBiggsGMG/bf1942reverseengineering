/*
 * Program: BF1942_r.exe
 * Function: FUN_006460d4
 * Entry: 006460d4
 * Naming: address-based
 */


void FUN_006460d4(undefined4 param_1)

{
  undefined4 uVar1;
  int extraout_ECX;
  
  uVar1 = FUN_006460c1(param_1);
  *(undefined4 *)(extraout_ECX + 0x84) = uVar1;
  return;
}


