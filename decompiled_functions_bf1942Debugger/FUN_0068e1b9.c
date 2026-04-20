/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e1b9
 * Entry: 0068e1b9
 * Naming: address-based
 */


float10 FUN_0068e1b9(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x20) != '\0') {
    FUN_00634d2e();
  }
  return (float10)*(float *)(in_ECX + 0x1c);
}


