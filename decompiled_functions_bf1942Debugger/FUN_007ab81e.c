/*
 * Program: BF1942_r.exe
 * Function: FUN_007ab81e
 * Entry: 007ab81e
 * Naming: address-based
 */


void FUN_007ab81e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  *(undefined4 *)(in_ECX + 0x58) = param_2;
  *(undefined4 *)(in_ECX + 0x5c) = param_3;
  if (DAT_00c06104 != 0) {
    FUN_007ab7f3();
  }
  return;
}


