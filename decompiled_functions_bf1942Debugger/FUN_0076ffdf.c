/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ffdf
 * Entry: 0076ffdf
 * Naming: address-based
 */


void FUN_0076ffdf(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[3] != param_1) {
    in_ECX[3] = param_1;
    if (in_ECX[1] == 0) {
      *(int *)(*in_ECX + 4) = in_ECX[2];
    }
    else {
      *(int *)(in_ECX[1] + 8) = in_ECX[2];
    }
    if (in_ECX[2] == 0) {
      *(int *)*in_ECX = in_ECX[1];
    }
    else {
      *(int *)(in_ECX[2] + 4) = in_ECX[1];
    }
    iVar1 = ((undefined4 *)*in_ECX)[1];
    in_ECX[2] = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)*in_ECX = in_ECX;
    }
    else {
      *(int **)(iVar1 + 4) = in_ECX;
    }
    in_ECX[1] = 0;
    *(int **)(*in_ECX + 4) = in_ECX;
  }
  return;
}


