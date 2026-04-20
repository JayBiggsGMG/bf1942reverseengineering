/*
 * Program: BF1942_r.exe
 * Function: FUN_005f3662
 * Entry: 005f3662
 * Naming: address-based
 */


void FUN_005f3662(float *param_1,int param_2)

{
  undefined4 *in_ECX;
  float *in_EDX;
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  while (iVar2 = iVar1, 0 < iVar2) {
    iVar1 = iVar2 / 2;
    if (param_1[iVar1] < *in_EDX) {
      param_1 = param_1 + iVar1 + 1;
      iVar1 = iVar2 + (-1 - iVar1);
    }
  }
  *in_ECX = param_1;
  return;
}


