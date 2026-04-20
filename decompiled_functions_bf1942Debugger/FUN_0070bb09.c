/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bb09
 * Entry: 0070bb09
 * Naming: address-based
 */


void FUN_0070bb09(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[6] = *param_3;
  in_ECX[7] = param_3[1];
  return;
}


