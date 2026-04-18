// Function: FUN_007ce3f0
// Address: 007ce3f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_007ce3f0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  
  iVar8 = *(int *)(param_1 + 0x17c);
  pfVar1 = (float *)(iVar8 + 0x2c);
  if (*(char *)(iVar8 + 0x50) == '\0') {
    fVar2 = *(float *)(param_1 + 0x154);
    fVar12 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    if ((float10)_DAT_008dbe18 < fVar12 - (float10)fVar2) {
      *pfVar1 = *pfVar1 * _DAT_008fdfac;
      *(float *)(iVar8 + 0x30) = *(float *)(iVar8 + 0x30) * _DAT_008fdfac;
      *(float *)(iVar8 + 0x34) = *(float *)(iVar8 + 0x34) * _DAT_008fdfac;
    }
    return pfVar1;
  }
  if (*(char *)(iVar8 + 0x51) != '\0') {
    fVar2 = *(float *)(iVar8 + 0x60);
    fVar3 = *(float *)(iVar8 + 8);
    fVar4 = *(float *)(iVar8 + 100);
    fVar5 = *(float *)(iVar8 + 0xc);
    fVar6 = *(float *)(iVar8 + 0x68);
    fVar7 = *(float *)(iVar8 + 0x10);
    fVar9 = *(float *)(iVar8 + 0x6c) - *(float *)(iVar8 + 8);
    fVar10 = *(float *)(iVar8 + 0x70) - *(float *)(iVar8 + 0xc);
    fVar11 = *(float *)(iVar8 + 0x74) - *(float *)(iVar8 + 0x10);
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0064fa10();
    FUN_0064fa10();
    fVar9 = (_DAT_008c53c8 / (_DAT_008c41ac * 0.0 + 0.0)) *
            SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
    FUN_0040e2d0();
    fVar4 = (*(float *)(iVar8 + 0x70) - ((fVar4 - fVar5) * fVar9 + *(float *)(iVar8 + 0xc))) *
            _DAT_008d6290;
    fVar5 = (*(float *)(iVar8 + 0x74) - ((fVar6 - fVar7) * fVar9 + *(float *)(iVar8 + 0x10))) *
            _DAT_008d6290;
    *pfVar1 = (*(float *)(iVar8 + 0x6c) - ((fVar2 - fVar3) * fVar9 + *(float *)(iVar8 + 8))) *
              _DAT_008d6290 + *pfVar1;
    *(float *)(iVar8 + 0x30) = fVar4 + *(float *)(iVar8 + 0x30);
    *(float *)(iVar8 + 0x34) = fVar5 + *(float *)(iVar8 + 0x34);
    *(undefined1 *)(iVar8 + 0x50) = 0;
    return pfVar1;
  }
  fVar12 = (float10)FUN_0074f6f0();
  *(float *)(iVar8 + 0x30) =
       (float)(fVar12 * (float10)_DAT_008c53cc + (float10)*(float *)(iVar8 + 0x30));
  *(undefined1 *)(iVar8 + 0x50) = 0;
  return pfVar1;
}


