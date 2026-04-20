/*
 * Program: BF1942_r.exe
 * Function: FUN_00901485
 * Entry: 00901485
 * Naming: address-based
 */


void FUN_00901485(float *param_1)

{
  int in_ECX;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  FUN_0090110c(in_ECX + 0x1c);
  FUN_0090110c(in_ECX + 0x38);
  FUN_0090110c(in_ECX + 0x54);
  FUN_0090110c(in_ECX + 0x70);
  *param_1 = *param_1 * 0.25;
  param_1[1] = param_1[1] * 0.25;
  param_1[2] = param_1[2] * 0.25;
  return;
}


