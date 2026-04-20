/*
 * Program: BF1942_r.exe
 * Function: FUN_008ecd39
 * Entry: 008ecd39
 * Naming: address-based
 */


void FUN_008ecd39(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_008ecb22(param_3);
  return;
}


