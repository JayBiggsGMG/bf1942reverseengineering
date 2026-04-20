/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac230
 * Entry: 008ac230
 * Naming: address-based
 */


float10 FUN_008ac230(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x14) + 0x24);
}


