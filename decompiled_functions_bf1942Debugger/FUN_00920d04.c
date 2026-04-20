/*
 * Program: BF1942_r.exe
 * Function: FUN_00920d04
 * Entry: 00920d04
 * Naming: address-based
 */


void FUN_00920d04(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009210b8(param_1,6);
  *in_ECX = &PTR_FUN_00bc1b54;
  *(undefined4 *)(in_ECX[2] + 0x10) = 0;
  *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
  return;
}


