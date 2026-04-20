/*
 * Program: BF1942_r.exe
 * Function: FUN_007bf703
 * Entry: 007bf703
 * Naming: address-based
 */


void FUN_007bf703(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0x3f000000;
  in_ECX[1] = 0;
  in_ECX[6] = 0x3f000000;
  *(undefined1 *)(in_ECX + 5) = 0;
  *in_ECX = &PTR_FUN_00b95960;
  in_ECX[4] = 0xbf800000;
  in_ECX[2] = param_1;
  return;
}


