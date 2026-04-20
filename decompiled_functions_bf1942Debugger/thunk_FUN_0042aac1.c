/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042aac1
 * Entry: 004076d5
 * Naming: address-based
 */


void thunk_FUN_0042aac1(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[4];
  in_ECX[2] = param_1[8];
  in_ECX[4] = param_1[1];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[9];
  in_ECX[8] = param_1[2];
  in_ECX[9] = param_1[6];
  in_ECX[10] = param_1[10];
  in_ECX[0xc] = -(param_1[0xe] * in_ECX[8] + in_ECX[4] * param_1[0xd] + param_1[0xc] * *in_ECX);
  in_ECX[0xd] = -(param_1[0xc] * in_ECX[1] + in_ECX[5] * param_1[0xd] + param_1[0xe] * in_ECX[9]);
  in_ECX[0xe] = -(param_1[0xc] * in_ECX[2] + param_1[0xd] * in_ECX[6] + param_1[0xe] * in_ECX[10]);
  in_ECX[0xb] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[3] = 0.0;
  in_ECX[0xf] = 1.0;
  return;
}


