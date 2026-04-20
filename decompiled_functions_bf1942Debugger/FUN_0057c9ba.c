/*
 * Program: BF1942_r.exe
 * Function: FUN_0057c9ba
 * Entry: 0057c9ba
 * Naming: address-based
 */


void FUN_0057c9ba(void)

{
  float fVar1;
  float *in_ECX;
  float *in_EDX;
  double dVar2;
  
  if (*in_ECX < 0.0) {
    *in_ECX = 0.0;
  }
  dVar2 = fabs((double)*in_EDX);
  fVar1 = (float)dVar2;
  *in_EDX = fVar1;
  if (fVar1 < *in_ECX) {
    *in_EDX = *in_ECX;
    *in_ECX = fVar1;
  }
  return;
}


