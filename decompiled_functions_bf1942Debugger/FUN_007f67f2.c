/*
 * Program: BF1942_r.exe
 * Function: FUN_007f67f2
 * Entry: 007f67f2
 * Naming: address-based
 */


float10 FUN_007f67f2(int param_1,int param_2)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(*(int *)(in_ECX + 4) + param_2 * 4) + param_1 * 4);
}


