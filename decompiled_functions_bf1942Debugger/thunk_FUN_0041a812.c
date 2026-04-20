/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041a812
 * Entry: 004088d2
 * Naming: address-based
 */


void thunk_FUN_0041a812(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
                       undefined4 *param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_2[3];
  in_ECX[8] = *param_3;
  in_ECX[9] = param_3[1];
  in_ECX[10] = param_3[2];
  in_ECX[0xb] = param_3[3];
  in_ECX[0xc] = *param_4;
  in_ECX[0xd] = param_4[1];
  in_ECX[0xe] = param_4[2];
  in_ECX[0xf] = param_4[3];
  return;
}


