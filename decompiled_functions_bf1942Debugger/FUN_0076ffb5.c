/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ffb5
 * Entry: 0076ffb5
 * Naming: address-based
 */


void FUN_0076ffb5(void)

{
  int *in_ECX;
  
  if (in_ECX[1] == 0) {
    *(int *)(*in_ECX + 4) = in_ECX[2];
  }
  else {
    *(int *)(in_ECX[1] + 8) = in_ECX[2];
  }
  if (in_ECX[2] != 0) {
    *(int *)(in_ECX[2] + 4) = in_ECX[1];
    return;
  }
  *(int *)*in_ECX = in_ECX[1];
  return;
}


