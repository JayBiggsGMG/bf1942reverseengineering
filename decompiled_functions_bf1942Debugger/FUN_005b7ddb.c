/*
 * Program: BF1942_r.exe
 * Function: FUN_005b7ddb
 * Entry: 005b7ddb
 * Naming: address-based
 */


void FUN_005b7ddb(float *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  float *in_EDX;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  while (iVar1 = iVar2, 0 < iVar1) {
    iVar2 = iVar1 / 2;
    if (param_1[iVar2] < *in_EDX) {
      param_1 = param_1 + iVar2 + 1;
      iVar2 = iVar1 + (-1 - iVar2);
    }
  }
  *in_ECX = param_1;
  return;
}


