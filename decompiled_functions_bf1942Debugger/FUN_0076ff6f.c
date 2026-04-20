/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ff6f
 * Entry: 0076ff6f
 * Naming: address-based
 */


void FUN_0076ff6f(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[5] = param_2;
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 == 0) {
    param_1[1] = (int)in_ECX;
  }
  else {
    *(undefined4 **)(iVar1 + 8) = in_ECX;
  }
  in_ECX[2] = 0;
  *param_1 = (int)in_ECX;
  in_ECX[6] = param_3;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[7] = param_4;
  return;
}


