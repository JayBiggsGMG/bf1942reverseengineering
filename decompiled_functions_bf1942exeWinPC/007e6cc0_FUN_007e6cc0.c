// Function: FUN_007e6cc0
// Address: 007e6cc0


undefined4 * __thiscall FUN_007e6cc0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00941c68;
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_007e61d0(1);
    }
    FUN_0045bb60(iVar1);
  }
  param_1[0x10] = 0;
  *param_1 = &PTR_FUN_00941b78;
  FUN_007ec560();
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


