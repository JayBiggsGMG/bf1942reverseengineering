// Function: FUN_005748e0
// Address: 005748e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_005748e0(float *param_1,float *param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  fVar2 = param_4 * param_4;
  uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if (fVar2 < fVar1) {
    uVar3 = (ushort)(fVar1 < _DAT_008f7330) << 8 | (ushort)(NAN(fVar1) || NAN(_DAT_008f7330)) << 10
            | (ushort)(fVar1 == _DAT_008f7330) << 0xe;
    if (fVar1 >= _DAT_008f7330 && (fVar1 == _DAT_008f7330) == 0) {
      fVar1 = ABS(param_4) / SQRT(fVar1);
      *param_1 = fVar1 * *param_1;
      param_1[1] = fVar1 * param_1[1];
      param_1[2] = fVar1 * param_1[2];
      return CONCAT31((uint3)(byte)(uVar3 >> 8),1);
    }
  }
  return (uint)uVar3;
}


