// Function: FUN_007a7de0
// Address: 007a7de0


undefined4 * __thiscall
FUN_007a7de0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_0093a404;
  param_1[2] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[5] = iVar1;
  param_1[6] = 0;
  FUN_0045baf0(param_4 * 4);
  uVar2 = FUN_00727470();
  param_1[7] = uVar2;
  param_1[8] = param_2;
  FUN_0045baf0(param_4);
  uVar2 = FUN_00727470();
  param_1[9] = uVar2;
  FUN_0045baf0(param_4 * 4);
  uVar2 = FUN_00727470();
  param_1[10] = uVar2;
  iVar1 = 0;
  param_1[0xb] = param_3;
  if (0 < param_4) {
    do {
      *(undefined4 *)(param_1[10] + iVar1 * 4) = 0x3727c5ac;
      *(undefined1 *)(iVar1 + param_1[9]) = 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  return param_1;
}


