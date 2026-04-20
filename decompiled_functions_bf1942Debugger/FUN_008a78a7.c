/*
 * Program: BF1942_r.exe
 * Function: FUN_008a78a7
 * Entry: 008a78a7
 * Naming: address-based
 */


float10 FUN_008a78a7(int param_1)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(*(int *)(in_ECX + 8) + param_1 * 4) + 0x3c);
}


