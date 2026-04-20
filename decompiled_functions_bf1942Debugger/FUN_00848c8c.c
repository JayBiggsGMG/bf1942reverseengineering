/*
 * Program: BF1942_r.exe
 * Function: FUN_00848c8c
 * Entry: 00848c8c
 * Naming: address-based
 */


void FUN_00848c8c(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00848acd();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x40);
  }
  return;
}


