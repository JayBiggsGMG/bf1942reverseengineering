// Function: FUN_007bb720
// Address: 007bb720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007bb720(int param_1,undefined4 *param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = DAT_00a78680 + 1 & DAT_0095a194;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0x4b;
  if (*(int *)(param_1 + 0x78) != 0) {
    fVar1 = *(float *)(param_1 + 0x14) + _DAT_008d5bc4;
    if (fVar1 >= param_4) {
      return CONCAT22((short)((uint)*(int *)(param_1 + 0x78) >> 0x10),
                      (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                      (ushort)(fVar1 == param_4) << 0xe);
    }
  }
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_2[1];
  *(undefined4 *)(param_1 + 0x20) = param_2[2];
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = param_2[1];
  *(undefined4 *)(param_1 + 0x38) = param_2[2];
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_3[1];
  *(undefined4 *)(param_1 + 0x2c) = param_3[2];
  *(undefined4 *)(param_1 + 0x3c) = *param_3;
  *(undefined4 *)(param_1 + 0x40) = param_3[1];
  *(undefined4 *)(param_1 + 0x44) = param_3[2];
  *(float *)(param_1 + 0x14) = param_4;
  *(float *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = *(int *)(param_1 + 0x78) + 1;
  *(int *)(param_1 + 0x78) = iVar3;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


