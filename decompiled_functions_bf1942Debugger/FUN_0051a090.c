/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a090
 * Entry: 0051a090
 * Naming: address-based
 */


undefined4 FUN_0051a090(int param_1)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*in_ECX == 0) {
      *in_ECX = param_1;
    }
    else {
      *(int *)(in_ECX[1] + 8) = param_1;
    }
    in_ECX[3] = in_ECX[3] + 1;
    in_ECX[1] = param_1;
    uVar1 = 1;
  }
  return uVar1;
}


