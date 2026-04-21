// Function: FUN_007a3dd0
// Address: 007a3dd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_007a3dd0(int param_1,undefined4 param_2)

{
  float10 fVar1;
  undefined2 extraout_var;
  uint3 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)FUN_007a1420(*(undefined4 *)(param_1 + 0x14));
  fVar5 = (float10)_DAT_008d1a58;
  fVar1 = (float10)_DAT_008feb38;
  fVar4 = (float10)FUN_007a1420(param_2);
  fVar5 = fVar4 * (float10)_DAT_008feb38 + (float10)(float)(fVar3 * fVar5 + fVar1);
  fVar1 = (float10)*(float *)(param_1 + 0x10);
  uVar2 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar5 < fVar1) << 8 | (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                           (ushort)(fVar5 == fVar1) << 0xe) >> 8);
  if (fVar5 != fVar1) {
    *(float *)(param_1 + 0x10) = (float)fVar5;
    return CONCAT31(uVar2,1);
  }
  *(float *)(param_1 + 0x10) = (float)fVar5;
  return (uint)uVar2 << 8;
}


