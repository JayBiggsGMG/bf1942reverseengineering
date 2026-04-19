// Function: FUN_0056ae30
// Address: 0056ae30


undefined4 * __fastcall FUN_0056ae30(undefined4 *param_1)

{
  int iVar1;
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0xb] = iVar1;
  param_1[0xc] = 0;
  param_1[9] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}


