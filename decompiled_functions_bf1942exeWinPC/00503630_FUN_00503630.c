// Function: FUN_00503630
// Address: 00503630


undefined4 __thiscall FUN_00503630(int param_1,uint param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x15555555 < param_2) {
    FUN_004f1930();
    return 1;
  }
  iVar1 = FUN_0045baf0(param_2 * 0xc);
  *(uint *)(param_1 + 0xc) = param_2 * 0xc + iVar1;
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  return 1;
}


