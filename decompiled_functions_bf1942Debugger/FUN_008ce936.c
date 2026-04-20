/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce936
 * Entry: 008ce936
 * Naming: address-based
 */


void FUN_008ce936(float *param_1,float *param_2)

{
  int in_ECX;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  local_1c = *param_2 - *param_1;
  fStack_18 = param_2[1] - param_1[1];
  fStack_14 = param_2[2] - param_1[2];
  *(float *)(in_ECX + 4) = *param_1;
  *(float *)(in_ECX + 8) = param_1[2];
  local_10 = local_1c;
  local_c = fStack_18;
  local_8 = fStack_14;
  FUN_008cc716(&local_1c);
  return;
}


