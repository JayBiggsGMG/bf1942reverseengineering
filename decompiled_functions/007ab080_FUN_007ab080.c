// Function: FUN_007ab080
// Address: 007ab080


void __thiscall
FUN_007ab080(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = &PTR_LAB_00937818;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  param_1[9] = param_5;
  param_1[10] = param_7;
  param_1[0x12] = param_6;
  *param_1 = &PTR_LAB_0093aab0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[4] = param_10;
  param_1[2] = param_8;
  param_1[3] = param_9;
  param_1[0x1f] = 0;
  *(undefined4 **)(param_1[10] + 4) = param_1;
  uVar3 = param_1[6] & 0xffff;
  if (uVar3 != 0) {
    piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar3 * 8);
    if ((*(short *)((int)piVar1 + 6) == (short)((uint)param_1[6] >> 0x10)) &&
       (iVar2 = *piVar1, iVar2 != 0)) {
      *(byte *)(param_1 + 0x1e) = (byte)(*(uint *)(iVar2 + 0x10) >> 2) & 1;
    }
  }
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  return;
}


