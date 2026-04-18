// Function: FUN_00682ed0
// Address: 00682ed0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00682ed0(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  float10 fVar17;
  float10 fVar18;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar17 = (float10)(**(code **)(*param_2 + 0x18))();
  fVar18 = (float10)(**(code **)(*param_2 + 0x3c))();
  (**(code **)(*param_2 + 0x6c))();
  iVar7 = (**(code **)(*param_2 + 0x5c))();
  fVar18 = (float10)(float)(fVar18 * (float10)(float)fVar17) * (float10)_DAT_008c4220;
  fVar3 = *(float *)(iVar7 + 0x30);
  fVar4 = *(float *)(iVar7 + 0x38);
  if (fVar18 <= (float10)_DAT_008c4fb4) {
    if (fVar18 < (float10)_DAT_008c4fb0) {
      fVar18 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar18 = (float10)_DAT_008c4fb4;
  }
  fVar18 = (float10)fptan(fVar18);
  fVar17 = (float10)(float)fVar17 * (float10)_DAT_008c4220;
  if (fVar17 <= (float10)_DAT_008c4fb4) {
    if (fVar17 < (float10)_DAT_008c4fb0) {
      fVar17 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar17 = (float10)_DAT_008c4fb4;
  }
  fVar17 = (float10)fptan(fVar17);
  fStack_c = (float)fVar17;
  fVar17 = (float10)(**(code **)(*param_2 + 0x34))();
  fVar2 = (float)(SQRT((float10)(float)fVar18 * (float10)(float)fVar18 +
                       (float10)fStack_c * (float10)fStack_c + (float10)_DAT_008c53c8) * fVar17);
  fVar17 = (float10)FUN_00836030();
  FUN_005b7cb0();
  floor((double)((fVar3 - fVar2) * *(float *)(param_1 + 0xd0)));
  iVar7 = FUN_00804af0();
  floor((double)((fVar3 + fVar2) * *(float *)(param_1 + 0xd0)));
  iVar8 = FUN_00804af0();
  floor((double)((fVar4 - fVar2) * *(float *)(param_1 + 0xd0)));
  iVar9 = FUN_00804af0();
  uVar13 = iVar9 >> 4;
  floor((double)((fVar4 + fVar2) * *(float *)(param_1 + 0xd0)));
  iVar9 = FUN_00804af0();
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  for (; uVar5 = iVar7 >> 4, (int)uVar13 <= iVar9 >> 4; uVar13 = uVar13 + 1) {
    for (; (int)uVar5 <= iVar8 >> 4; uVar5 = uVar5 + 1) {
      uVar15 = *(uint *)(param_1 + 0x9c) & uVar13;
      uVar16 = *(uint *)(param_1 + 0x9c) & uVar5;
      pfVar14 = (float *)(((uVar15 << ((byte)*(undefined4 *)(param_1 + 0xa0) & 0x1f)) + uVar16) *
                          0x50 + *(int *)(param_1 + 0x120));
      if ((param_4 != (int *)0x0) &&
         (((float)fVar17 == _DAT_008c41ac || ((float)fVar17 - _DAT_008dbe18 < pfVar14[4])))) {
        fStack_c = *pfVar14;
        fStack_8 = pfVar14[1];
        fStack_4 = pfVar14[2];
        pfVar10 = (float *)FUN_0040caf0();
        *pfVar10 = (float)(int)((uVar5 - uVar16) * 0x10) * *(float *)(param_1 + 0xcc) + *pfVar10;
        pfVar10 = (float *)FUN_0040caf0();
        *pfVar10 = (float)(int)((uVar13 - uVar15) * 0x10) * *(float *)(param_1 + 0xcc) + *pfVar10;
        cVar6 = FUN_005fc900(&fStack_c,pfVar14[3]);
        if (cVar6 != '\0') {
          iVar11 = FUN_00804af0();
          if (iVar11 < 0) {
            iVar11 = 0;
          }
          else if (3 < iVar11) {
            iVar11 = 3;
          }
          bVar12 = (byte)*(undefined4 *)(param_1 + 0xbc);
          iVar1 = *(int *)(param_1 + 0x124) +
                  (((uVar15 >> (bVar12 & 0x1f)) << ((byte)*(undefined4 *)(param_1 + 0xa8) & 0x1f)) +
                  (uVar16 >> (bVar12 & 0x1f))) * 0x28;
          if (*(char *)(iVar1 + 0xc) == '\0') {
            *(undefined4 *)(iVar1 + 8) = 0;
            *(undefined1 *)(iVar1 + 0xc) = 1;
            *(int *)(iVar1 + 0x10) = *param_4;
            *param_4 = iVar1;
          }
          iVar11 = FUN_006995e0(pfVar14,uVar5,uVar13,iVar11);
          *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar1 + 8);
          *(int *)(iVar1 + 8) = iVar11;
        }
      }
    }
  }
  return;
}


