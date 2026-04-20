/*
 * Program: BF1942_r.exe
 * Function: FUN_008fad83
 * Entry: 008fad83
 * Naming: address-based
 */


void FUN_008fad83(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0x3f800000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[4] = 0x3f800000;
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00bbadd0;
  in_ECX[5] = 0;
  in_ECX[2] = param_2;
  in_ECX[6] = 0;
  return;
}


