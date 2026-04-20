/*
 * Program: BF1942_r.exe
 * Function: FUN_00866054
 * Entry: 00866054
 * Naming: address-based
 */


void FUN_00866054(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_3;
  in_ECX[3] = param_1;
  in_ECX[4] = param_4;
  *in_ECX = &PTR_FUN_00bab34c;
  in_ECX[5] = param_2;
  return;
}


