// Function: FUN_007d95f0
// Address: 007d95f0


undefined4 * __thiscall FUN_007d95f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_007eb390(param_2);
  *param_1 = &PTR_FUN_0093def8;
  param_1[2] = 0;
  iVar1 = FUN_0045baf0(0x28);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[4] = iVar1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0xffffffff;
  return param_1;
}


