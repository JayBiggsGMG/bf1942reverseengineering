/*
 * Program: BF1942_r.exe
 * Function: FUN_0051963e
 * Entry: 0051963e
 * Naming: address-based
 */


void FUN_0051963e(void)

{
  int *in_ECX;
  
  if (0 < in_ECX[3]) {
    *in_ECX = *(int *)(*in_ECX + 8);
    in_ECX[3] = in_ECX[3] + -1;
  }
  if (in_ECX[3] == 0) {
    in_ECX[3] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  return;
}


