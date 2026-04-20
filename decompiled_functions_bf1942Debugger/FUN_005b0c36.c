/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0c36
 * Entry: 005b0c36
 * Naming: address-based
 */


float10 FUN_005b0c36(void)

{
  float *pfVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2d0) != 0) {
    pfVar1 = (float *)thunk_FUN_005b0c0e();
    return (float10)*pfVar1;
  }
  return (float10)*(float *)(in_ECX + 0x184);
}


