/*
 * Program: BF1942_r.exe
 * Function: FUN_009684d7
 * Entry: 009684d7
 * Naming: address-based
 */


void FUN_009684d7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0xffffffff;
  in_ECX[4] = 0xffffffff;
  in_ECX[5] = 0xffffffff;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return;
}


