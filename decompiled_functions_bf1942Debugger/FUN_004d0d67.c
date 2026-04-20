/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0d67
 * Entry: 004d0d67
 * Naming: address-based
 */


void FUN_004d0d67(void)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *in_ECX) {
    do {
      FUN_004d0d32(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *in_ECX);
  }
  free((void *)in_ECX[5]);
  free(in_ECX);
  return;
}


