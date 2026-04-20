/*
 * Program: BF1942_r.exe
 * Function: FUN_0063dc2a
 * Entry: 0063dc2a
 * Naming: address-based
 */


void FUN_0063dc2a(float *param_1,float *param_2,float *param_3)

{
  float *in_ECX;
  float *in_EDX;
  
  *in_ECX = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[8] = param_2[2];
  in_ECX[0xc] = -(param_3[2] * param_2[2] + *param_2 * *param_3 + param_2[1] * param_3[1]);
  in_ECX[1] = *param_1;
  in_ECX[5] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[0xd] = -(param_3[1] * param_1[1] + param_1[2] * param_3[2] + *param_1 * *param_3);
  in_ECX[2] = *in_EDX;
  in_ECX[6] = in_EDX[1];
  in_ECX[10] = in_EDX[2];
  in_ECX[0xe] = -(param_3[2] * in_EDX[2] + *in_EDX * *param_3 + in_EDX[1] * param_3[1]);
  in_ECX[3] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[0xb] = 0.0;
  in_ECX[0xf] = 1.0;
  return;
}


