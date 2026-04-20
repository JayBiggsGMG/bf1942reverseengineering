/*
 * Program: BF1942_r.exe
 * Function: FUN_004c61c5
 * Entry: 004c61c5
 * Naming: address-based
 */


void FUN_004c61c5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_004c5fa1(param_3);
  return;
}


