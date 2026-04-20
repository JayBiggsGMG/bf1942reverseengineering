/*
 * Program: BF1942_r.exe
 * Function: FUN_0057d2a3
 * Entry: 0057d2a3
 * Naming: address-based
 */


void FUN_0057d2a3(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  FUN_0057cfad(param_2,param_3);
  return;
}


