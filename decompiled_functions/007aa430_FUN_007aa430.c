// Function: FUN_007aa430
// Address: 007aa430


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007aa430(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_ESI;
  float10 fVar13;
  int *piStack_84;
  float fStack_80;
  float fVar14;
  float fVar15;
  float fStack_6c;
  float fStack_68;
  int *piStack_64;
  int *piStack_60;
  float fStack_5c;
  int *piStack_58;
  int *piStack_54;
  float fStack_50;
  int *piStack_4c;
  float fStack_48;
  int *piStack_44;
  float fStack_40;
  int *piStack_3c;
  float fStack_38;
  float fStack_34;
  int *piStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  
  uVar5 = (**(code **)(**(int **)(param_1 + 0xb0) + 0xcc))();
  uVar10 = uVar5 & 0xffff;
  if (((uVar10 == 0) ||
      (iVar6 = *DAT_00a786f0, *(short *)(iVar6 + -2 + uVar10 * 8) != (short)(uVar5 >> 0x10))) ||
     (piVar12 = *(int **)(iVar6 + -8 + uVar10 * 8), piVar12 == (int *)0x0)) {
    *(undefined1 *)(param_1 + 0x70) = 0;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x68) & 0xffff;
  if (((uVar5 == 0) ||
      (*(short *)(iVar6 + -2 + uVar5 * 8) != (short)(*(uint *)(param_1 + 0x68) >> 0x10))) ||
     (piStack_64 = *(int **)(iVar6 + -8 + uVar5 * 8), piStack_64 == (int *)0x0)) goto LAB_007aa497;
  piVar11 = piStack_64 + 9;
  if (piVar11 == (int *)0x0) {
    fStack_6c = 0.0;
LAB_007aa4b5:
    fStack_80 = 1.1263027e-38;
    cVar3 = (**(code **)(*(int *)piStack_64[8] + 0x68))();
    if (cVar3 == '\0') {
      fStack_80 = 1.1263053e-38;
      fStack_80 = (float)(**(code **)(**(int **)(param_1 + 0xb0) + 0xd4))();
      piStack_84 = (int *)0x7aa4d7;
      fStack_80 = (float)FUN_00742440();
      piStack_84 = (int *)0x7aa4e3;
      iVar6 = FUN_0071d970();
      if (iVar6 != 0) {
        fStack_80 = 2.8026e-45;
        piStack_84 = (int *)0x7aa4f0;
        fStack_6c = (float)FUN_0071d6f0();
      }
    }
  }
  else {
    fStack_6c = (float)piStack_64[0xb];
    if (fStack_6c == 0.0) goto LAB_007aa4b5;
  }
  fStack_80 = 1.1263113e-38;
  fStack_68 = std::numeric_limits<float>::max();
  if ((piVar11 != (int *)0x0) && ((int *)*piVar11 != (int *)0x0)) {
    fStack_80 = 1.1263141e-38;
    fVar13 = (float10)(**(code **)(*(int *)*piVar11 + 0x24))();
    fStack_68 = (float)(fVar13 * (float10)_DAT_008eb638);
  }
  if (piVar12 == (int *)0xffffffdc) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar12[0xb];
  }
  fStack_80 = 1.1263198e-38;
  iVar6 = (**(code **)(*piVar12 + 0x18))();
  fStack_80 = 1.1263211e-38;
  pfVar7 = (float *)(**(code **)(*piVar12 + 0x18))();
  piVar2 = DAT_00a89cd8;
  piStack_54 = *(int **)(iVar6 + 8);
  piStack_58 = (int *)*pfVar7;
  fStack_80 = 2.8026e-45;
  piStack_84 = (int *)0x7aa56d;
  piStack_28 = piStack_58;
  piStack_24 = piStack_54;
  iVar6 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x94))();
  piStack_84 = &iStack_2c;
  cVar3 = (**(code **)(*piVar2 + 0x84))(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*piVar11 + 0x1c))(&piStack_28);
    if (cVar3 == '\0') goto LAB_007aa497;
    piStack_64 = piStack_28;
    piStack_60 = piStack_20;
  }
  pfVar7 = (float *)(**(code **)(*unaff_ESI + 0x18))();
  piVar2 = DAT_00a89cd8;
  piStack_58 = (int *)pfVar7[1];
  fStack_5c = *pfVar7;
  piStack_54 = (int *)pfVar7[2];
  piStack_28 = (int *)(fStack_5c - (float)piStack_64);
  if (SQRT(((float)piStack_54 - (float)piStack_60) * ((float)piStack_54 - (float)piStack_60) +
           (float)piStack_28 * (float)piStack_28) <= *(float *)(param_1 + 0xbc)) {
    iVar6 = (**(code **)(*piVar12 + 0x24))();
    iVar9 = (**(code **)(*piVar12 + 0x24))();
    piVar12 = DAT_00a89cd8;
    piStack_3c = (int *)(*(float *)(iVar9 + 0x20) * *(float *)(param_1 + 0x6c));
    fStack_48 = 0.0;
    piStack_44 = (int *)0x0;
    fStack_38 = -(*(float *)(param_1 + 0x6c) * *(float *)(iVar6 + 0x28));
    fStack_50 = -(float)piStack_3c + (float)piStack_64;
    piStack_4c = (int *)(fStack_38 + (float)piStack_60);
    fStack_34 = fStack_50;
    piStack_30 = piStack_4c;
    iVar6 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x94))(2);
    cVar3 = (**(code **)(*piVar12 + 0x4c))
                      (*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&fStack_68,&fStack_38,&piStack_4c
                      );
    piVar12 = DAT_00a89cd8;
    if ((cVar3 == '\0') ||
       (fStack_34 = fStack_68 - (float)piStack_54,
       SQRT(((float)piStack_60 - fStack_50) * ((float)piStack_60 - fStack_50) +
            fStack_34 * fStack_34) < *(float *)(param_1 + 0xbc))) {
      fStack_48 = fStack_68;
      fStack_68 = fStack_68 - (float)unaff_ESI;
      piStack_44 = piStack_60;
      piStack_24 = (int *)0x0;
      piStack_20 = (int *)0x0;
      piStack_64 = (int *)((float)piStack_60 - fStack_6c);
      uStack_1c = 0;
      piStack_84 = (int *)(*(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xbc));
      fStack_5c = fStack_68;
      piStack_58 = piStack_64;
      fStack_34 = fStack_68;
      piStack_30 = piStack_64;
      fStack_40 = (float)FUN_00804af0();
      piStack_3c = (int *)0x0;
      fStack_38 = (float)FUN_00804af0();
      iVar6 = *piVar12;
      uVar8 = FUN_0073c040(&fStack_40,*(undefined4 *)(param_1 + 0x6c),&piStack_28);
      (**(code **)(iVar6 + 0xb0))(uVar8);
      fVar15 = SQRT((float)piStack_30 * (float)piStack_30 + fStack_34 * fStack_34);
      if ((_DAT_008d5bc4 <= fVar15) && (cVar3 = FUN_0079b040(), cVar3 == '\0')) {
        fVar15 = _DAT_008c53c8 / fVar15;
        fVar14 = 0.0;
        fStack_5c = fStack_34 * fVar15;
        piStack_58 = (int *)((float)piStack_58 * fVar15);
        piVar12 = piStack_20;
        piVar11 = piStack_24;
        while (piVar11 != piStack_20) {
          piStack_30 = (int *)(float)piVar11[2];
          fVar15 = fStack_48 - (float)*piVar11;
          fVar15 = ((float)piStack_44 - (float)piStack_30) * ((float)piStack_44 - (float)piStack_30)
                   + fVar15 * fVar15;
          if ((float)piStack_84 < fVar15) {
            fStack_40 = (float)*piVar11 - (float)unaff_ESI;
            piStack_3c = (int *)((float)piStack_30 - fStack_6c);
            fVar1 = _DAT_008c53c8 /
                    SQRT((float)piStack_3c * (float)piStack_3c + fStack_40 * fStack_40);
            fStack_68 = fStack_40 * fVar1;
            piStack_64 = (int *)((float)piStack_3c * fVar1);
            fVar13 = (float10)FUN_006acb80(0,fVar15 / ((float)piStack_84 * _DAT_008d646c),0x3f800000
                                          );
            fVar13 = ABS((float10)_DAT_008c53c8 -
                         ((float10)(float)piStack_64 * (float10)(float)piStack_58 +
                         (float10)fStack_68 * (float10)fStack_5c)) * fVar13;
            if (fVar13 <= (float10)fVar14) goto LAB_007aab38;
            fVar14 = (float)fVar13;
            piVar12 = piVar11;
            piVar11 = piVar11 + 3;
          }
          else {
LAB_007aab38:
            piVar11 = piVar11 + 3;
          }
        }
        if (piVar12 != piStack_20) {
          iVar6 = piVar12[2];
          *(float *)(param_1 + 0x3c) = (float)*piVar12;
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(float *)(param_1 + 0x44) = (float)iVar6;
          FUN_007470b0();
          goto LAB_007aab9a;
        }
      }
      *(undefined1 *)(param_1 + 0x70) = 0;
      FUN_007470b0();
      return;
    }
    *(int **)(param_1 + 0x3c) = piStack_54;
    *(float *)(param_1 + 0x44) = fStack_50;
  }
  else {
    fStack_34 = fStack_5c;
    piStack_30 = piStack_54;
    iVar6 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x94))(2);
    cVar3 = (**(code **)(*piVar2 + 0x84))(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&fStack_38);
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x3c) = fStack_68;
      *(int **)(param_1 + 0x40) = piStack_64;
      *(int **)(param_1 + 0x44) = piStack_60;
      goto LAB_007aab9a;
    }
    if (piStack_84 != (int *)0x0) {
      pfVar7 = (float *)(param_1 + 0x3c);
      cVar3 = (**(code **)(*piStack_84 + 0x1c))(pfVar7);
      if (cVar3 != '\0') {
        piStack_3c = *(int **)(param_1 + 0x44);
        fStack_40 = *pfVar7;
        iVar6 = *DAT_00a89cd8;
        uVar8 = FUN_0073c040(&fStack_40);
        cVar3 = (**(code **)(iVar6 + 0x84))(uVar8);
        if (cVar3 != '\0') {
          piStack_30 = *(int **)(param_1 + 0x44);
          fStack_40 = fStack_68 - *pfVar7;
          if (((float)piStack_60 - (float)piStack_30) * ((float)piStack_60 - (float)piStack_30) +
              fStack_40 * fStack_40 <= *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c))
          goto LAB_007aab9a;
        }
      }
    }
    fStack_40 = fStack_68;
    piStack_3c = piStack_60;
    iVar6 = *DAT_00a89cd8;
    uVar8 = FUN_0073c040(&fStack_40,&stack0xffffff90,&stack0xffffff88);
    cVar3 = (**(code **)(iVar6 + 0x54))(uVar8);
    piVar12 = DAT_00a89cd8;
    if ((cVar3 == '\0') ||
       (fStack_34 = 0.0 - fStack_68,
       *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c) <
       (0.0 - (float)piStack_60) * (0.0 - (float)piStack_60) + fStack_34 * fStack_34)) {
      fStack_34 = (float)FUN_00804af0();
      piStack_30 = (int *)0x0;
      iStack_2c = FUN_00804af0();
      iVar6 = *piVar12;
      uVar8 = FUN_0073c040(&fStack_34,&piStack_54);
      cVar3 = (**(code **)(iVar6 + 0xac))(uVar8);
      if (cVar3 == '\0') {
LAB_007aa497:
        *(undefined1 *)(param_1 + 0x70) = 0;
        return;
      }
      piStack_4c = (int *)(float)(int)piStack_60;
      piStack_54 = (int *)0x0;
      fStack_48 = (float)(int)piStack_58;
      fStack_50 = fStack_6c;
      iVar6 = *DAT_00a89cd8;
      uVar8 = FUN_0073c040(&piStack_54,&piStack_4c,&piStack_84);
      cVar3 = (**(code **)(iVar6 + 0x54))(uVar8);
      if ((cVar3 == '\0') ||
         (fStack_34 = 0.0 - fStack_68,
         *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c) <
         (0.0 - (float)piStack_60) * (0.0 - (float)piStack_60) + fStack_34 * fStack_34))
      goto LAB_007aa497;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
LAB_007aab9a:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  fVar15 = fStack_80;
  if (*(float *)(param_1 + 0x6c) < fStack_80) {
    fVar15 = *(float *)(param_1 + 0x6c);
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0xb0) + 0xe8))
                    (param_1 + 0x3c,3 - (uint)(*(char *)(param_1 + 0xab) != '\0'),fVar15);
  *(undefined1 *)(param_1 + 0x70) = uVar4;
  return;
}


