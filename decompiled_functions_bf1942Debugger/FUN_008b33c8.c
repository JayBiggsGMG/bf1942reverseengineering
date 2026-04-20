/*
 * Program: BF1942_r.exe
 * Function: FUN_008b33c8
 * Entry: 008b33c8
 * Naming: address-based
 */


void FUN_008b33c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bb12a8;
  FUN_0083ceca();
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[8] = param_1;
  in_ECX[0xb] = param_2;
  return;
}


