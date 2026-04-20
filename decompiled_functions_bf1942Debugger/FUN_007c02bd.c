/*
 * Program: BF1942_r.exe
 * Function: FUN_007c02bd
 * Entry: 007c02bd
 * Naming: address-based
 */


void FUN_007c02bd(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *in_ECX = &PTR_FUN_00b95ca8;
  in_ECX[3] = 0x3f000000;
  in_ECX[4] = 0xbf800000;
  in_ECX[2] = param_1;
  return;
}


