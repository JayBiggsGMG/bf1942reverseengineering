/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7579
 * Entry: 004c7579
 * Naming: address-based
 */


void FUN_004c7579(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      FUN_004d0d67();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  free((void *)*in_ECX);
  free(in_ECX);
  return;
}


