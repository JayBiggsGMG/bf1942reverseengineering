/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac222
 * Entry: 008ac222
 * Naming: address-based
 */


float10 FUN_008ac222(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x14) + 0x1c);
}


