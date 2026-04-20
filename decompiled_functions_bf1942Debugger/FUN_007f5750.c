/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5750
 * Entry: 007f5750
 * Naming: address-based
 */


void FUN_007f5750(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[3] = param_1;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}


