/*
 * Program: BF1942_r.exe
 * Function: FUN_009684fc
 * Entry: 009684fc
 * Naming: address-based
 */


void FUN_009684fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *in_ECX = 2;
  return;
}


