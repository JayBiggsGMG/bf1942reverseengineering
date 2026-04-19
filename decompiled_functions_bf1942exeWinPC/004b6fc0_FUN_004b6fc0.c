// Function: FUN_004b6fc0
// Address: 004b6fc0


undefined4 __thiscall FUN_004b6fc0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (DAT_009a239c == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    iVar1 = (**(code **)(*DAT_009a239c + 0xc))(param_2,0);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_004b6f80();
      return 0;
    }
  }
  param_1[1] = param_3;
  param_1[3] = 0x41800000;
  iVar1 = FUN_0045baf0(0x5c0);
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    FUN_004b6f80();
  }
  param_1[5] = 0;
  return 1;
}


