/*
 * Program: BF1942_r.exe
 * Function: FUN_005e7d93
 * Entry: 005e7d93
 * Naming: address-based
 */


void FUN_005e7d93(int param_1,int param_2)

{
  int *piVar1;
  int *in_ECX;
  
  in_ECX[2] = *(int *)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 8);
  if (*piVar1 == param_1) {
    *piVar1 = (int)in_ECX;
  }
  else {
    piVar1[1] = (int)in_ECX;
  }
  *in_ECX = param_1;
  *(int **)(param_1 + 8) = in_ECX;
  in_ECX[1] = param_2;
  *(int **)(param_2 + 8) = in_ECX;
  in_ECX[6] = -0x40800000;
  return;
}


