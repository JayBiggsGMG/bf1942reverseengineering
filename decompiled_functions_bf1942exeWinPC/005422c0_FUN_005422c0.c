// Function: FUN_005422c0
// Address: 005422c0


undefined4 * __thiscall FUN_005422c0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00563c80(param_2);
  *param_1 = &PTR_LAB_008f7570;
  param_1[0x1b] = &PTR_LAB_008f7560;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 0;
  param_1[0x58] = 0;
  FUN_004a16b0(1,0x800);
  if (*(int *)(param_2 + 0x2a0) == 0) {
    uVar1 = (**(code **)(*DAT_0097ac08 + 0x18))(*(undefined4 *)(param_2 + 0x110));
    *(undefined4 *)(param_2 + 0x2a0) = uVar1;
  }
  if (*(int *)(param_2 + 0x25c) == 0) {
    uVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(param_2 + 0x240);
    *(undefined4 *)(param_2 + 0x25c) = uVar1;
    uVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(param_2 + 0x220);
    *(undefined4 *)(param_2 + 0x23c) = uVar1;
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xb4))(*(undefined4 *)(param_2 + 0x218));
  }
  return param_1;
}


