/*
 * Program: BF1942_r.exe
 * Function: FUN_00920dc7
 * Entry: 00920dc7
 * Naming: address-based
 */


void FUN_00920dc7(void)

{
  float *pfVar1;
  int in_ECX;
  
  FUN_00920f85();
  pfVar1 = *(float **)(in_ECX + 8);
  if (pfVar1[1] < *pfVar1) {
    pfVar1[1] = *pfVar1;
  }
  return;
}


