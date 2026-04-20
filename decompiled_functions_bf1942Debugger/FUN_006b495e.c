/*
 * Program: BF1942_r.exe
 * Function: FUN_006b495e
 * Entry: 006b495e
 * Naming: address-based
 */


float10 FUN_006b495e(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x32d) != '\0') {
    return (float10)*(float *)(in_ECX + 0x348);
  }
  return (float10)*(float *)(in_ECX + 0x2ac);
}


