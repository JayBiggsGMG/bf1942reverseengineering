// Function: FUN_0079d5f0
// Address: 0079d5f0


undefined4 * __thiscall
FUN_0079d5f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined1 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 1) = param_10;
  *param_1 = param_7;
  FUN_007c8c00();
  param_1[0x34] = 0;
  param_1[0x35] = 0x100000;
  param_1[0x36] = 0x400;
  param_1[0x37] = 8;
  param_1[0x38] = 0x400;
  param_1[0x33] = &PTR_LAB_0093969c;
  iVar1 = FUN_0045baf0(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x49] = iVar1;
  param_1[0x4a] = 0;
  FUN_007be830(param_2,param_3,param_4,param_5,param_6,param_11,param_12,DAT_00a89920,DAT_00a89918);
  param_1[0x47] = param_9;
  param_1[0x46] = param_8;
  return param_1;
}


