/*
 * Program: BF1942_r.exe
 * Function: FUN_00920416
 * Entry: 00920416
 * Naming: address-based
 */


float10 FUN_00920416(void)

{
  int in_ECX;
  
  return (float10)**(float **)(in_ECX + 8) * (float10)*(float *)(in_ECX + 4);
}


