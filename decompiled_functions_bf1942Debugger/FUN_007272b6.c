/*
 * Program: BF1942_r.exe
 * Function: FUN_007272b6
 * Entry: 007272b6
 * Naming: address-based
 */


void FUN_007272b6(float param_1)

{
  int in_ECX;
  
  if (0.0 <= *(float *)(in_ECX + 4)) {
    *(float *)(in_ECX + 4) = param_1;
  }
  else {
    *(float *)(in_ECX + 4) = -(param_1 + 1.0);
  }
  return;
}


