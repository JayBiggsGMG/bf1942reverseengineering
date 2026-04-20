/*
 * Program: BF1942_r.exe
 * Function: FUN_007c1c04
 * Entry: 007c1c04
 * Naming: address-based
 */


void FUN_007c1c04(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00b960e8;
  in_ECX[3] = 0x3e4ccccd;
  in_ECX[4] = 0xbf800000;
  in_ECX[2] = param_1;
  return;
}


