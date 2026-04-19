// Function: FUN_00543b50
// Address: 00543b50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00543b50(int *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  
  piVar4 = (int *)FUN_00406a20();
  if (*(char *)(param_1[0x47] + 0x1ed) == '\0') {
    return param_1[0x47] & 0xffffff00;
  }
  iVar2 = piVar4[0x26];
  iVar5 = (**(code **)(*piVar4 + 0x38))();
  if (iVar2 != iVar5) {
    uVar6 = FUN_00508de0();
    uVar7 = FUN_00508de0();
    if (uVar6 != uVar7) goto LAB_00543ba0;
  }
  uVar7 = param_1[0x48];
  if ((piVar4[0x2b] == uVar7) || (uVar7 == 0)) {
    pfVar8 = (float *)(**(code **)(*(int *)piVar4[0x26] + 0x34))();
    pfVar9 = (float *)(**(code **)(*param_1 + 0x34))();
    fVar3 = SQRT((pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
                 (*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9) +
                 (pfVar8[2] - pfVar9[2]) * (pfVar8[2] - pfVar9[2]));
    fVar1 = *(float *)(param_1[0x47] + 0x1e4);
    uVar7 = CONCAT22((short)((uint)pfVar9 >> 0x10),
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if (fVar3 < fVar1 || (fVar3 == fVar1) != 0) {
      if (_DAT_008c41ac < *(float *)(param_1[0x47] + 0x250)) {
        return 1;
      }
      return 0;
    }
  }
LAB_00543ba0:
  return uVar7 & 0xffffff00;
}


