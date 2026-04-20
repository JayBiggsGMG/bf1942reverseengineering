/*
 * Program: BF1942_r.exe
 * Function: FUN_0083662b
 * Entry: 0083662b
 * Naming: address-based
 */


void FUN_0083662b(undefined4 param_1,undefined4 *param_2,float param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba8898;
  in_ECX[1] = param_1;
  in_ECX[2] = *param_2;
  in_ECX[3] = param_2[1];
  in_ECX[4] = param_2[2];
  in_ECX[5] = param_3 * param_3;
  return;
}


