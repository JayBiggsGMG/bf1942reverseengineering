// Function: FUN_00503300
// Address: 00503300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall
FUN_00503300(float *param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  
  fVar1 = *param_1 * *param_2 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar1 * fVar1 -
          ((param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1) -
          param_3 * param_3) * _DAT_008d8f34;
  uVar4 = (ushort)(fVar2 < _DAT_008c41ac) << 8 | (ushort)(NAN(fVar2) || NAN(_DAT_008c41ac)) << 10 |
          (ushort)(fVar2 == _DAT_008c41ac) << 0xe;
  if (fVar2 >= _DAT_008c41ac && (fVar2 == _DAT_008c41ac) == 0) {
    fVar3 = (SQRT(fVar2) - fVar1) * (float)_DAT_008d1a58;
    *param_5 = fVar3;
    uVar4 = (ushort)(fVar3 < _DAT_008c41ac) << 8 | (ushort)(NAN(fVar3) || NAN(_DAT_008c41ac)) << 10
            | (ushort)(fVar3 == _DAT_008c41ac) << 0xe;
    if (fVar3 >= _DAT_008c41ac && (fVar3 == _DAT_008c41ac) == 0) {
      *param_4 = (-fVar1 - SQRT(fVar2)) * (float)_DAT_008d1a58;
      return CONCAT31((uint3)(byte)(uVar4 >> 8),1);
    }
  }
  return (uint)uVar4;
}


