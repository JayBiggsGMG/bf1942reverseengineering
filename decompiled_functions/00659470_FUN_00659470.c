// Function: FUN_00659470
// Address: 00659470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall
FUN_00659470(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  ushort uVar10;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2 - *param_1;
  local_14 = param_2[1] - param_1[1];
  local_10 = param_2[2] - param_1[2];
  fVar4 = *param_3 - *param_1;
  fVar5 = param_3[1] - param_1[1];
  fVar6 = param_3[2] - param_1[2];
  fVar1 = fVar6 * param_4[4] - fVar5 * param_4[5];
  fVar3 = fVar4 * param_4[5] - fVar6 * param_4[3];
  fVar2 = fVar5 * param_4[3] - fVar4 * param_4[4];
  fVar7 = fVar1 * local_18 + fVar2 * local_10 + fVar3 * local_14;
  if ((_DAT_00919014 < fVar7) && (fVar7 < _DAT_008f7360)) {
    return (uint)(ushort)((ushort)(fVar7 < _DAT_008f7360) << 8 |
                          (ushort)(NAN(fVar7) || NAN(_DAT_008f7360)) << 10 |
                         (ushort)(fVar7 == _DAT_008f7360) << 0xe);
  }
  fVar7 = _DAT_008c53c8 / fVar7;
  local_c = *param_4 - *param_1;
  local_8 = param_4[1] - param_1[1];
  local_4 = param_4[2] - param_1[2];
  fVar1 = (local_c * fVar1 + local_8 * fVar3 + local_4 * fVar2) * fVar7;
  *param_6 = fVar1;
  uVar10 = (ushort)(fVar1 < _DAT_008c41ac) << 8 | (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
           (ushort)(fVar1 == _DAT_008c41ac) << 0xe;
  if (fVar1 >= _DAT_008c41ac) {
    if (fVar1 >= _DAT_008c53c8 && (fVar1 == _DAT_008c53c8) == 0) {
      return (uint)(ushort)((ushort)(fVar1 < _DAT_008c53c8) << 8 |
                            (ushort)(NAN(fVar1) || NAN(_DAT_008c53c8)) << 10 |
                           (ushort)(fVar1 == _DAT_008c53c8) << 0xe);
    }
    pfVar9 = (float *)FUN_00561210(&local_18);
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    fVar8 = (fVar1 * param_4[3] + fVar2 * param_4[4] + fVar3 * param_4[5]) * fVar7;
    *param_7 = fVar8;
    uVar10 = (ushort)(fVar8 < _DAT_008c41ac) << 8 | (ushort)(NAN(fVar8) || NAN(_DAT_008c41ac)) << 10
             | (ushort)(fVar8 == _DAT_008c41ac) << 0xe;
    if (fVar8 >= _DAT_008c41ac) {
      fVar8 = fVar8 + *param_6;
      uVar10 = (ushort)(fVar8 < _DAT_008c53c8) << 8 |
               (ushort)(NAN(fVar8) || NAN(_DAT_008c53c8)) << 10 |
               (ushort)(fVar8 == _DAT_008c53c8) << 0xe;
      if (fVar8 >= _DAT_008c53c8 && (fVar8 == _DAT_008c53c8) == 0) {
        return (uint)uVar10;
      }
      *param_5 = (fVar1 * fVar4 + fVar2 * fVar5 + fVar3 * fVar6) * fVar7;
      return CONCAT31((uint3)(byte)(uVar10 >> 8),1);
    }
  }
  return (uint)uVar10;
}


