// Function: FUN_007aad20
// Address: 007aad20


undefined4 * __thiscall
FUN_007aad20(undefined4 *param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined1 param_11,int param_12,float param_13)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_c [12];
  
  FUN_007ce050(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *param_1 = &PTR_LAB_0093a9e8;
  param_1[6] = &PTR_LAB_0093a9ac;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 1;
  *(undefined1 *)(param_1 + 0x2e) = 1;
  param_1[0x2f] = param_13;
  *(undefined1 *)((int)param_1 + 0xab) = param_11;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2c] = param_2;
  param_1[0x2d] = param_12;
  if ((float)param_1[0x1b] < param_13) {
    param_1[0x2f] = param_1[0x1b];
  }
  if (param_12 != 0) {
    *(undefined4 **)(param_12 + 4) = param_1;
  }
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)piVar1 + 6) != (short)(uVar3 >> 0x10))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar1;
  }
  if (((param_3 & 0xffff) == 0) ||
     (piVar1 = (int *)(*DAT_00a786f0 + -8 + (param_3 & 0xffff) * 8),
     *(short *)((int)piVar1 + 6) != (short)(param_3 >> 0x10))) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  if ((iVar5 == 0) || (iVar4 == 0)) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  else {
    FUN_007aa430();
    if (*(char *)(param_1 + 0x1c) != '\0') {
      uVar2 = (**(code **)(*(int *)param_1[0x2c] + 0xf0))((int)param_1 + 0xaa,auStack_c);
      *(undefined1 *)(param_1 + 0x1c) = uVar2;
      FUN_0074f6e0();
      return param_1;
    }
  }
  return param_1;
}


