/*
 * Program: BF1942_r.exe
 * Function: FUN_007674c7
 * Entry: 007674c7
 * Naming: address-based
 */


void FUN_007674c7(void)

{
  double dVar1;
  double *in_ECX;
  
  if (in_ECX[3] != 1.0) {
    dVar1 = 1.0 / in_ECX[3];
    *in_ECX = dVar1 * *in_ECX;
    in_ECX[1] = dVar1 * in_ECX[1];
    in_ECX[2] = dVar1 * in_ECX[2];
    in_ECX[3] = 1.0;
  }
  return;
}


