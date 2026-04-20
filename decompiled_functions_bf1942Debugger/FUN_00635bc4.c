/*
 * Program: BF1942_r.exe
 * Function: FUN_00635bc4
 * Entry: 00635bc4
 * Naming: address-based
 */


float10 FUN_00635bc4(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x20) != '\0') {
    FUN_00634d2e();
  }
  return (float10)*(float *)(in_ECX + 0x18);
}


