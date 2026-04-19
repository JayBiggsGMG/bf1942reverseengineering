// Function: FUN_007224e0
// Address: 007224e0


undefined1 * __thiscall FUN_007224e0(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x34) = 0x41200000;
  *(undefined4 *)(param_1 + 0x38) = 0x3dcccccd;
  FUN_0045baf0(param_2 * 4);
  uVar1 = FUN_00727470();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return param_1;
}


