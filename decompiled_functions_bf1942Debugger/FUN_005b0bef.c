/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0bef
 * Entry: 005b0bef
 * Naming: address-based
 */


float10 FUN_005b0bef(void)

{
  float *pfVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2d0) != 0) {
    pfVar1 = (float *)thunk_FUN_005b0bc7();
    return (float10)*pfVar1;
  }
  return (float10)*(float *)(in_ECX + 0x188);
}


