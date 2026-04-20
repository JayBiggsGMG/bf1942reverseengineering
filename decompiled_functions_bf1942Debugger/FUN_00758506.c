/*
 * Program: BF1942_r.exe
 * Function: FUN_00758506
 * Entry: 00758506
 * Naming: address-based
 */


void FUN_00758506(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  iVar1 = param_1 + -1;
  local_c = param_1 + 1;
  if (iVar1 <= local_c) {
    iVar2 = param_2 + -1;
    do {
      for (; iVar2 <= param_2 + 1; iVar2 = iVar2 + 1) {
        local_18 = 0.0;
        local_14 = 0.0;
        local_10 = 0.0;
        FUN_0075726f(iVar1,iVar2,&local_18);
        *param_3 = *param_3 * 0.5 + local_18 * 0.5;
        param_3[1] = param_3[1] * 0.5 + local_14 * 0.5;
        param_3[2] = param_3[2] * 0.5 + local_10 * 0.5;
        thunk_FUN_0042be2c();
      }
      iVar1 = iVar1 + 1;
      iVar2 = param_2 + -1;
    } while (iVar1 <= local_c);
  }
  return;
}


