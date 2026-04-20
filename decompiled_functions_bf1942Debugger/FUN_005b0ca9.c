/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0ca9
 * Entry: 005b0ca9
 * Naming: address-based
 */


float10 FUN_005b0ca9(void)

{
  float *pfVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2d0) != 0) {
    pfVar1 = (float *)thunk_FUN_005b0c81();
    return (float10)*pfVar1;
  }
  return (float10)*(float *)(in_ECX + 0x18c);
}


