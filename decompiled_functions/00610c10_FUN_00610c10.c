// Function: FUN_00610c10
// Address: 00610c10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00610c10(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  uint3 uVar14;
  
  iVar11 = (**(code **)(*param_3 + 0x5c))();
  fVar1 = *param_1 - *(float *)(iVar11 + 0x30);
  fVar2 = param_1[1] - *(float *)(iVar11 + 0x34);
  fVar3 = param_1[2] - *(float *)(iVar11 + 0x38);
  piVar12 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
  fVar8 = (float)*piVar12;
  if (*piVar12 < 0) {
    fVar8 = fVar8 + _DAT_008c40a0;
  }
  fVar8 = fVar8 * _DAT_008c4220;
  iVar11 = (**(code **)(*DAT_009a99d4 + 0x30))();
  fVar9 = (float)*(int *)(iVar11 + 4);
  if (*(int *)(iVar11 + 4) < 0) {
    fVar9 = fVar9 + _DAT_008c40a0;
  }
  fVar9 = fVar9 * _DAT_008c4220;
  pfVar13 = (float *)(**(code **)(*param_3 + 0x60))();
  fVar5 = fVar1 * *pfVar13 + fVar2 * pfVar13[4] + fVar3 * pfVar13[8];
  fVar6 = fVar1 * pfVar13[1] + fVar2 * pfVar13[5] + fVar3 * pfVar13[9];
  fVar7 = fVar1 * pfVar13[2] + fVar2 * pfVar13[6] + fVar3 * pfVar13[10];
  pfVar13 = (float *)(**(code **)(*param_3 + 100))();
  fVar1 = pfVar13[9];
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[5];
  fVar4 = pfVar13[0xd];
  fVar10 = fVar6 * pfVar13[6] + fVar5 * pfVar13[2] + fVar7 * pfVar13[10] + pfVar13[0xe];
  uVar14 = (uint3)(CONCAT22((short)((uint)pfVar13 >> 0x10),
                            (ushort)(fVar10 < _DAT_008c41ac) << 8 |
                            (ushort)(NAN(fVar10) || NAN(_DAT_008c41ac)) << 10 |
                            (ushort)(fVar10 == _DAT_008c41ac) << 0xe) >> 8);
  if (fVar10 >= _DAT_008c41ac && (fVar10 == _DAT_008c41ac) == 0) {
    fVar10 = _DAT_008c53c8 / fVar10;
    *param_2 = (fVar5 * *pfVar13 + fVar6 * pfVar13[4] + fVar7 * pfVar13[8] + pfVar13[0xc]) * fVar10
               * fVar8;
    param_2[1] = -fVar9 * (fVar6 * fVar3 + fVar5 * fVar2 + fVar7 * fVar1 + fVar4) * fVar10;
    param_2[2] = fVar10;
    *param_2 = fVar8 + *param_2;
    param_2[1] = fVar9 + param_2[1];
    return CONCAT31(uVar14,1);
  }
  return (uint)uVar14 << 8;
}


