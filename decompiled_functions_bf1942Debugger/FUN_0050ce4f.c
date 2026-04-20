/*
 * Program: BF1942_r.exe
 * Function: FUN_0050ce4f
 * Entry: 0050ce4f
 * Naming: address-based
 */


void FUN_0050ce4f(int param_1,float param_2)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(float *)(in_ECX + 0x130) = param_2;
    param_2 = (float)*(int *)(in_ECX + -0x128) * 0.0625 * param_2;
    *(float *)(in_ECX + 300) = param_2;
    *(float *)(in_ECX + 0x128) = 60.0 / param_2;
  }
  else if (param_1 == 2) {
    *(float *)(in_ECX + 0x13c) = param_2;
    param_2 = (float)*(int *)(in_ECX + -0x128) * 0.0625 * param_2;
    *(float *)(in_ECX + 0x138) = param_2;
    *(float *)(in_ECX + 0x134) = 60.0 / param_2;
  }
  return;
}


