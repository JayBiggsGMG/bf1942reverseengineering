// Function: FUN_006557a0
// Address: 006557a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006557a0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int extraout_EDX;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  float10 fVar18;
  float10 fVar19;
  int aiStack_d8 [14];
  undefined4 uStack_a0;
  int local_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  piVar15 = local_50;
  piVar17 = aiStack_d8;
  for (iVar13 = 0x11; iVar13 != 0; iVar13 = iVar13 + -1) {
    *piVar17 = *piVar15;
    piVar15 = piVar15 + 1;
    piVar17 = piVar17 + 1;
  }
  FUN_00654ef0(0);
  if (_DAT_008c41ac <= *(float *)(param_1 + 0x70)) {
    uVar7 = FUN_00804af0();
    fVar18 = (float10)(**(code **)(*param_2 + 0x18))();
    fVar19 = (float10)(**(code **)(*param_2 + 0x3c))();
    (**(code **)(*param_2 + 0x6c))();
    iVar13 = (**(code **)(*param_2 + 0x5c))();
    fVar19 = (float10)(float)(fVar19 * (float10)(float)fVar18) * (float10)_DAT_008c4220;
    fVar2 = *(float *)(iVar13 + 0x30);
    fVar3 = *(float *)(iVar13 + 0x38);
    if (fVar19 <= (float10)_DAT_008c4fb4) {
      if (fVar19 < (float10)_DAT_008c4fb0) {
        fVar19 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar19 = (float10)_DAT_008c4fb4;
    }
    fVar19 = (float10)fptan(fVar19);
    fVar18 = (float10)(float)fVar18 * (float10)_DAT_008c4220;
    if (fVar18 <= (float10)_DAT_008c4fb4) {
      if (fVar18 < (float10)_DAT_008c4fb0) {
        fVar18 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar18 = (float10)_DAT_008c4fb4;
    }
    fVar18 = (float10)fptan(fVar18);
    fStack_c = (float)fVar18;
    fVar18 = (float10)(**(code **)(*param_2 + 0x34))();
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    fVar1 = (float)(SQRT((float10)(float)fVar19 * (float10)(float)fVar19 +
                         (float10)fStack_c * (float10)fStack_c + (float10)_DAT_008c53c8) * fVar18);
    uStack_a0 = 0x655932;
    floor((double)((fVar2 - fVar1) * _DAT_00905e04));
    uStack_a0 = 0x655937;
    uVar8 = FUN_00804af0();
    uStack_a0 = 0x655954;
    floor((double)((fVar2 + fVar1) * _DAT_00905e04));
    uStack_a0 = 0x655959;
    iVar9 = FUN_00804af0();
    uStack_a0 = 0x655974;
    floor((double)((fVar3 - fVar1) * _DAT_00905e04));
    uStack_a0 = 0x655979;
    uVar10 = FUN_00804af0();
    uStack_a0 = 0x655992;
    floor((double)((fVar3 + fVar1) * _DAT_00905e04));
    iVar11 = FUN_00804af0();
    bVar5 = FUN_00653da0();
    iVar13 = extraout_EDX;
    if ((int)uVar10 <= extraout_EDX) {
      do {
        if ((int)uVar8 <= iVar9) {
          uVar14 = uVar8;
          do {
            iVar13 = *(int *)(param_1 + 0x30);
            iVar16 = ((uVar14 & uVar7) + ((uVar10 & uVar7) << (bVar5 & 0x1f))) * 0x58;
            if (*(char *)(iVar16 + 0x4c + iVar13) == '\0') {
              fVar2 = ((float)(int)uVar14 + _DAT_008c4220) * _DAT_00918d58;
              fVar3 = ((float)(int)uVar10 + _DAT_008c4220) * _DAT_00918d58;
              uStack_a0 = 0x655a41;
              cVar6 = FUN_005fc900();
              if (cVar6 != '\0') {
                local_50[0] = iVar16 + iVar13;
                puVar12 = (undefined4 *)FUN_00403db0();
                local_50[2] = puVar12[1];
                local_50[1] = *puVar12;
                uStack_3c = puVar12[4];
                local_50[3] = puVar12[2];
                uStack_2c = puVar12[8];
                uStack_38 = puVar12[5];
                uStack_34 = puVar12[6];
                uStack_28 = puVar12[9];
                uStack_24 = puVar12[10];
                uStack_40 = 0;
                uStack_30 = 0;
                uStack_20 = 0;
                uStack_10 = 0x3f800000;
                fStack_1c = fVar2;
                uStack_18 = uVar4;
                fStack_14 = fVar3;
                FUN_005c0310();
              }
            }
            uVar14 = uVar14 + 1;
            iVar13 = iVar11;
          } while ((int)uVar14 <= iVar9);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 <= iVar13);
    }
  }
  return 0;
}


