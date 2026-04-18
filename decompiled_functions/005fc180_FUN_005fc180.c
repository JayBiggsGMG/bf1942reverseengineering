// Function: FUN_005fc180
// Address: 005fc180


undefined4 * __thiscall FUN_005fc180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_005bc110(param_3);
  *param_1 = &PTR_FUN_009142ac;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = param_2;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0xc] = iVar1;
  param_1[0xd] = 0;
  return param_1;
}


