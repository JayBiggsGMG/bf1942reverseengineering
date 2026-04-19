// Function: FUN_0076beb0
// Address: 0076beb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0076beb0(int *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  float unaff_ESI;
  float10 fVar16;
  float10 fVar17;
  undefined1 *puVar18;
  char cVar19;
  uint *puStack_1ec;
  int *piStack_1e8;
  float fStack_1e4;
  int *local_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float *pfStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  int *piStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  int *piStack_148;
  float fStack_144;
  int iStack_140;
  int iStack_13c;
  uint uStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  int *piStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined1 auStack_e0 [4];
  uint *puStack_dc;
  uint *puStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  uint local_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  float afStack_88 [8];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  float fStack_14;
  
  if ((char)param_3 == '\0') {
    cVar2 = (**(code **)(*(int *)param_1[3] + 4))(param_2);
    if (cVar2 == '\0') {
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      *(undefined1 *)(iVar3 + param_1[9]) = 0;
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      fVar16 = (float10)_DAT_008c41ac;
      *(undefined4 *)(param_1[7] + iVar3 * 4) = 0;
      return fVar16;
    }
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    uVar15 = *(uint *)(param_1[2] + iVar3 * 4);
    uVar14 = uVar15 & 0xffff;
    if (((uVar14 == 0) ||
        (piVar7 = (int *)(*DAT_00a786f0 + -8 + uVar14 * 8),
        *(short *)((int)piVar7 + 6) != (short)(uVar15 >> 0x10))) || (*piVar7 == 0)) {
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      *(undefined1 *)(iVar3 + param_1[9]) = 1;
      (**(code **)(*param_2 + 0x78))(0xffffffff);
      (**(code **)(*(int *)param_1[3] + 8))(param_2);
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      fVar16 = (float10)_DAT_008c41ac;
      *(undefined4 *)(param_1[7] + iVar3 * 4) = 0;
      return fVar16;
    }
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    *(undefined1 *)(iVar3 + param_1[9]) = 0;
    goto LAB_0076bf74;
  }
  local_c4 = local_c4 & 0xffffff00;
  local_b8 = local_b8 & 0xffffff00;
  fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  fStack_1a4 = (float)fVar16;
  piStack_1c0 = DAT_00a89fb8;
  fStack_108 = (float)(**(code **)(*DAT_00a89778 + 0x74))();
  if (_DAT_008dba44 < fStack_1a4 - (float)param_1[0xd]) {
    fStack_1ac = *(float *)param_1[0xf];
    if ((int *)fStack_1ac != (int *)param_1[0xf]) {
      do {
        fVar6 = fStack_1ac;
        uVar15 = *(uint *)((int)fStack_1ac + 0xc) & 0xffff;
        if (((uVar15 == 0) ||
            (piVar7 = (int *)(*DAT_00a786f0 + -8 + uVar15 * 8),
            *(short *)((int)piVar7 + 6) != (short)(*(uint *)((int)fStack_1ac + 0xc) >> 0x10))) ||
           (*piVar7 == 0)) {
          FUN_0045bb60(*(undefined4 *)((int)fStack_1ac + 0x10));
          pfVar5 = (float *)FUN_008014c0(&fStack_160,fVar6);
          fStack_1ac = *pfVar5;
        }
        else {
          FUN_00742f70();
        }
      } while (fStack_1ac != (float)param_1[0xf]);
    }
    param_1[0xd] = (int)fStack_1a4;
  }
  piVar7 = param_5 + 9;
  if (piVar7 == (int *)0x0) {
    fStack_134 = 0.0;
    piVar13 = (int *)0x0;
  }
  else {
    fStack_134 = (float)param_5[0xc];
    piVar13 = (int *)*piVar7;
  }
  fStack_1b0 = 0.0;
  if (piVar7 == (int *)0x0) {
    fStack_114 = 0.0;
  }
  else {
    fStack_114 = (float)param_5[0xe];
  }
  if ((char)param_1[0x11] == '\0') {
    if (piVar7 != (int *)0x0) {
      fStack_1b0 = (float)param_5[0xd];
    }
  }
  else {
    iStack_13c = (**(code **)(*param_2 + 0xd4))();
    piVar7 = (int *)(**(code **)(*(int *)param_5[8] + 0x80))(auStack_20);
    if (piVar7 == (int *)0x0) {
      uVar15 = 0xffffffff;
    }
    else {
      uVar15 = (**(code **)(*piVar7 + 0x54))(iStack_13c);
    }
    if (((uVar15 & 0xffff) == 0) ||
       (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar15 & 0xffff) * 8),
       *(short *)((int)piVar7 + 6) != (short)(uVar15 >> 0x10))) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar7;
    }
    if (iVar3 == -0x24) {
      fStack_1b0 = 0.0;
    }
    else {
      fStack_1b0 = *(float *)(iVar3 + 0x34);
    }
  }
  uStack_138 = (**(code **)(*piVar13 + 0x3c))();
  pfVar5 = (float *)(**(code **)(*param_5 + 0x18))();
  fStack_104 = *pfVar5;
  fStack_100 = pfVar5[1];
  fStack_fc = pfVar5[2];
  fStack_130 = -NAN;
  piStack_1b8 = (int *)0x0;
  fStack_194 = 0.0;
  fStack_1b4 = 0.0;
  fStack_c8 = 0.0;
  iStack_13c = -1;
  fStack_1ac = -NAN;
  fVar6 = (float)(**(code **)(*param_2 + 0xd4))();
  fStack_16c = fVar6;
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  fStack_bc = *(float *)(param_1[2] + iVar3 * 4);
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  fStack_160 = *(float *)(param_1[0xc] + iVar3 * 4);
  fStack_110 = DAT_00a89cd8;
  piVar7 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(fVar6);
  iVar3 = *piVar7;
  uVar8 = (**(code **)(*param_2 + 0xdc))();
  uVar8 = (**(code **)(iVar3 + 0x7c))(uVar8);
  FUN_00722910(uVar8);
  iStack_b0 = FUN_00722b80(uVar8);
  if (iStack_b0 == 0) {
LAB_0076c2bf:
    fStack_16c = 1.0;
  }
  else {
    fStack_134 = fStack_10c;
    fStack_130 = fStack_108;
    fStack_12c = fStack_104;
    cVar2 = FUN_0073d990(&fStack_134);
    fStack_16c = 0.75;
    if (cVar2 != '\0') goto LAB_0076c2bf;
  }
  iVar3 = (**(code **)(*param_2 + 0x84))();
  if (*(undefined4 **)(iVar3 + 4) == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)**(undefined4 **)(iVar3 + 4);
  }
  piStack_1c4 = piVar7;
  iVar3 = (**(code **)(*param_2 + 0x84))();
  local_1e0 = param_1;
  if (piVar7 != *(int **)(iVar3 + 4)) {
    do {
      puVar12 = (uint *)piStack_1c4[2];
      uVar15 = *puVar12 & 0xffff;
      if ((((((uVar15 != 0) &&
             (piVar7 = (int *)(*DAT_00a786f0 + -8 + uVar15 * 8),
             *(short *)((int)piVar7 + 6) == (short)(*puVar12 >> 0x10))) &&
            (piVar7 = (int *)*piVar7, piStack_148 = piVar7, piVar7 != (int *)0x0)) &&
           ((fVar6 = (float)(**(code **)(*piVar7 + 0x2c))(), fVar6 != fStack_174 &&
            (piVar7 + 9 != (int *)0x0)))) &&
          ((piVar13 = (int *)piVar7[9], piVar13 != (int *)0x0 &&
           ((uVar15 = piVar7[1], (uVar15 >> 0x12 & 1) == 0 && ((uVar15 >> 0x15 & 1) == 0)))))) &&
         (((uVar15 >> 0x18 & 1) == 0 &&
          ((fVar16 = (float10)(**(code **)(*piVar13 + 0x10))(),
           fVar16 < (float10)_DAT_008c41ac == (fVar16 == (float10)_DAT_008c41ac) &&
           ((((char)puVar12[10] == '\0' || (-1 < (int)puVar12[0xc])) &&
            (pfVar5 = (float *)FUN_00762be0(*puVar12), _DAT_00937a08 <= fStack_1ac - *pfVar5))))))))
      {
        cVar2 = (**(code **)(*param_2 + 0x1a4))(*puVar12,&fStack_114);
        if (cVar2 == '\0') {
          piStack_1dc = (int *)0x3f800000;
        }
        else {
          fVar16 = (float10)FUN_006acb80(0,(fStack_1b4 - fStack_11c) * _DAT_008d5a7c,0x3f800000);
          piStack_1dc = (int *)(float)((float10)_DAT_008d1a88 - fVar16 * (float10)_DAT_008c4220);
        }
        local_1e0 = (int *)FUN_0071d6f0(2);
        if (local_1e0 == (int *)0x0) {
          fStack_164 = (float)puVar12[9];
          fStack_16c = (float)puVar12[7];
          fStack_168 = (float)puVar12[8];
        }
        else {
          (**(code **)(*local_1e0 + 0x28))(&fStack_16c);
        }
        uVar8 = 0x3f000000;
        fStack_194 = fStack_16c - fStack_114;
        fStack_190 = fStack_168 - fStack_110;
        fStack_18c = fStack_164 - fStack_10c;
        fStack_108 = fStack_194;
        fStack_104 = fStack_190;
        fStack_100 = fStack_18c;
        fStack_14 = fStack_18c;
        fVar16 = (float10)FUN_00440480(0x3f000000);
        fVar16 = (float10)FUN_004966c0((float)fVar16,uVar8);
        FUN_00488400((float)fVar16);
        puStack_1ec = (uint *)0x0;
        fStack_1b0 = -NAN;
        piStack_1d8 = (int *)0x0;
        iStack_158 = (**(code **)(*piStack_1c0 + 0x1c))();
        pfStack_1cc = (float *)(puVar12 + 0x15);
        piVar13 = param_1;
        for (fVar6 = 0.0;
            (iVar3 = *(int *)(iStack_158 + 4), iVar3 != 0 &&
            ((uint)fVar6 < (uint)(*(int *)(iStack_158 + 8) - iVar3 >> 2)));
            fVar6 = (float)((int)fVar6 + 1)) {
          piVar13 = *(int **)(iVar3 + (int)fVar6 * 4);
          if (piVar13 == (int *)0x0) {
            afStack_88[(int)fVar6] = 0.0;
          }
          else {
            iVar3 = (**(code **)(*piStack_1dc + 0x3c))();
            fStack_90 = (float)*(int *)(*(int *)(piVar13[3] + 0x3c) + iVar3 * 4);
            fStack_1b0 = (float)(**(code **)(*piVar13 + 0x24))();
            if (fStack_1b0 == -NAN) {
              fStack_1b0 = 9.18355e-41;
LAB_0076c5bd:
              afStack_88[(int)fVar6] =
                   fStack_90 /
                   (((pfStack_1cc[-8] - *pfStack_1cc) * _DAT_008d5a34 + _DAT_008dbe18) /
                    (float)(int)fStack_1b0 + _DAT_008c53c8);
            }
            else {
              if (0 < (int)fStack_1b0) goto LAB_0076c5bd;
              afStack_88[(int)fVar6] = 0.0;
            }
            iVar3 = piVar13[3];
            if (0.0 < *(float *)(iVar3 + 0x18)) {
              afStack_88[(int)fVar6] = 0.0;
            }
            if (fStack_1d0 < afStack_88[(int)fVar6]) {
              fStack_1d0 = afStack_88[(int)fVar6];
              fStack_1a8 = fVar6;
              piStack_f4 = piVar13;
            }
            if (fStack_1e4 < *(float *)(iVar3 + 0x1c)) {
              fStack_1e4 = *(float *)(iVar3 + 0x1c);
            }
          }
          pfStack_1cc = pfStack_1cc + 1;
          piVar13 = piStack_1e8;
        }
        param_1 = piStack_1e8;
        if (fStack_1d0 != _DAT_008c41ac) {
          if ((int)fVar6 < 8) {
            pfVar5 = afStack_88 + (int)fVar6;
            for (iVar3 = 8 - (int)fVar6; piVar13 = piStack_1e8, iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar5 = 0.0;
              pfVar5 = pfVar5 + 1;
            }
          }
          if ((char)puVar12[5] == '\0') {
            fStack_e4 = 1.0;
            if (param_4 == (int *)0x0) {
              uStack_38 = 0;
              uStack_34 = 0;
              uStack_30 = 0;
              FUN_00762a40(&uStack_38);
              pfVar5 = &fStack_134;
              puVar9 = puVar12 + 1;
              fStack_134 = 0.0;
              fStack_130 = 0.0;
              fStack_12c = 0.0;
              (**(code **)(*piVar7 + 0x24))(puVar9,pfVar5);
              FUN_00440610(puVar9,pfVar5);
              pfVar5 = &fStack_134;
              puVar18 = auStack_20;
              (**(code **)(*piStack_f4 + 0x38))(puVar18,pfVar5);
              puVar11 = (undefined4 *)FUN_00440760(puVar18,pfVar5);
              uStack_44 = *puVar11;
              uStack_40 = puVar11[1];
              uStack_3c = puVar11[2];
              cVar2 = FUN_0076bb90(&uStack_44);
              if (cVar2 == '\0') goto LAB_0076d129;
            }
          }
          else {
            fStack_e4 = _DAT_008c53c8 /
                        ((fStack_1ac - (float)puVar12[6]) * _DAT_008dbe14 + _DAT_008c53c8);
          }
          piVar10 = piStack_1d8;
          fStack_198 = 0.0;
          fStack_194 = 0.0;
          fStack_190 = 0.0;
          if (piStack_1d8 != (int *)0x0) {
            pfVar5 = (float *)(**(code **)(*piStack_1d8 + 0x10))();
            fStack_198 = *pfVar5;
            fStack_194 = pfVar5[1];
            fStack_190 = pfVar5[2];
          }
          if (((*(uint *)(param_3 + 4) >> 4 & 1) == 0) && (((uint)piVar7[1] >> 4 & 1) != 0)) {
            cVar2 = (**(code **)(*piStack_1b8 + 0x28))();
            if (cVar2 != '\0') {
              if (fStack_1e4 * _DAT_008d6470 <= 0.0) goto LAB_0076c887;
              goto LAB_0076cac5;
            }
            if ((0.0 <= fStack_1e4 * _DAT_008c4220) &&
               (SQRT(fStack_198 * fStack_198 + fStack_194 * fStack_194 + fStack_190 * fStack_190) <=
                _DAT_008c3f50)) goto LAB_0076c887;
            local_1e0 = (int *)0x0;
          }
          else {
LAB_0076c887:
            if (piVar10 == (int *)0x0) {
LAB_0076cac5:
              local_1e0 = (int *)0x3f800000;
            }
            else if (0.0 <= fStack_1e4) {
              (**(code **)(*piVar10 + 0x10))();
              fVar17 = (float10)FUN_00440480();
              local_1e0 = (int *)(float)((float10)_DAT_008c53c8 /
                                        (fVar17 * (float10)_DAT_008c4220 + (float10)_DAT_008c53c8));
            }
            else {
              if (param_4 == (int *)0x0) {
                fStack_f0 = 0.0;
                fStack_180 = 0.0;
                fStack_ec = 0.0;
                fStack_17c = 0.0;
                uStack_e8 = 0;
                fStack_178 = 0.0;
                fStack_c8 = 0.0;
              }
              else {
                fVar17 = (float10)FUN_00742490();
                fStack_c8 = (float)fVar17;
                pfVar5 = (float *)(**(code **)(*param_4 + 0x10))();
                fStack_180 = *pfVar5;
                fStack_17c = pfVar5[1];
                fStack_178 = pfVar5[2];
              }
              fVar17 = (float10)FUN_00742490();
              if (fVar17 - (float10)fStack_c8 <= (float10)_DAT_008d646c) {
                local_1e0 = (int *)0x3e800000;
              }
              else {
                uStack_5c = 0;
                uStack_58 = 0x3f800000;
                uStack_54 = 0;
                pfVar5 = (float *)FUN_00561210(&fStack_18c);
                fStack_154 = *pfVar5;
                fStack_150 = pfVar5[1];
                fStack_14c = pfVar5[2];
                pfVar5 = (float *)(**(code **)(*piVar10 + 0x10))();
                pfStack_1cc = (float *)((fStack_188 * pfVar5[1] +
                                        fStack_184 * pfVar5[2] + fStack_18c * *pfVar5) -
                                       (fStack_180 * fStack_18c +
                                       fStack_188 * fStack_17c + fStack_184 * fStack_178));
                if ((float)pfStack_1cc < _DAT_008c41ac) {
                  pfStack_1cc = (float *)0x0;
                }
                fStack_1b0 = (fStack_150 * pfVar5[1] + fStack_154 * *pfVar5 + fStack_14c * pfVar5[2]
                             ) - (fStack_180 * fStack_154 +
                                 fStack_150 * fStack_17c + fStack_14c * fStack_178);
                if (fStack_1b0 < _DAT_008c41ac) {
                  fStack_1b0 = 0.0;
                }
                fVar17 = (float10)FUN_00440480();
                local_1e0 = (int *)(float)((float10)_DAT_008d5c04 /
                                          ((float10)fStack_1b0 + (float10)(float)pfStack_1cc +
                                           (float10)fStack_1b0 + (float10)(float)pfStack_1cc +
                                           fVar17 * (float10)_DAT_008c4220 + (float10)_DAT_008c53c8)
                                          );
              }
            }
          }
          if (0.0 <= fStack_1e4 * _DAT_00937a44) {
            if (param_4 == (int *)0x0) {
              (**(code **)(*param_2 + 0xb0))();
              iVar3 = FUN_00741f50();
              uStack_98 = *(undefined4 *)(iVar3 + 0x38);
              fStack_9c = *(float *)(iVar3 + 0x34);
              piStack_1d8 = *(int **)(param_3 + 0x20);
              fStack_a0 = *(float *)(iVar3 + 0x30);
              puStack_dc = (uint *)0x0;
              puStack_d8 = (uint *)0x0;
              uStack_d4 = 0;
              FUN_00748870(&piStack_1d8);
              piStack_1d8 = (int *)piVar7[8];
              FUN_00748870(&piStack_1d8);
              pfVar5 = &fStack_128;
              puVar9 = puVar12 + 1;
              (**(code **)(*piVar7 + 0x24))(puVar9,pfVar5);
              FUN_00440610(puVar9,pfVar5);
              if (piVar10 != (int *)0x0) {
                (**(code **)(*piVar10 + 0x24))(fStack_1ac,&fStack_68);
                pfVar5 = (float *)(**(code **)(*piVar7 + 0x18))();
                fStack_48 = fStack_60 - pfVar5[2];
                fStack_128 = (fStack_68 - *pfVar5) + fStack_128;
                fStack_124 = fStack_124 + (fStack_64 - pfVar5[1]);
                fStack_120 = fStack_120 + fStack_48;
              }
              cVar2 = (**(code **)(*piStack_1c8 + 0x50))
                                (&fStack_a0,&fStack_128,auStack_e0,0,0x3f333333,1);
              if (cVar2 != '\0') {
                FUN_007470b0();
                param_1 = piVar13;
                goto LAB_0076d129;
              }
              FUN_007470b0();
            }
LAB_0076ccb5:
            fStack_170 = fStack_16c;
            if ((param_4 != (int *)0x0) && (iStack_b0 != 0)) {
              fStack_a8 = fStack_160;
              fStack_ac = fStack_164;
              uStack_a4 = uStack_15c;
              cVar2 = FUN_0073d990(&fStack_ac);
              if (cVar2 == '\0') {
                fStack_170 = fStack_16c * _DAT_008d1e28;
              }
            }
            if (((uint)piVar7[1] >> 0x1d & 1) == 0) {
              if ((((uint)piVar7[4] >> 3 & 1) != 0) && (cVar2 = FUN_007aba80(), cVar2 != '\0')) {
                fStack_1a4 = 0.0;
                fVar6 = 0.0;
                fStack_1a0 = (float)(**(code **)(*(int *)piVar7[8] + 0x84))();
                piVar13 = (int *)FUN_0071d6f0(0);
                piStack_1d8 = (int *)(**(code **)(*piVar13 + 0x3c))();
                piVar13 = piVar7;
                do {
                  if (piVar13 == (int *)0xffffffdc) {
                    fStack_1b0 = 0.0;
                  }
                  else {
                    fStack_1b0 = (float)piVar13[0xc];
                  }
                  fStack_1a4 = *(float *)(*(int *)((int)fStack_1b0 + 8) + iStack_140 * 4) +
                               fStack_1a4;
                  cVar2 = (**(code **)(*param_2 + 0x70))((char)piStack_1e8[1]);
                  fVar1 = _DAT_008c53c8;
                  if (((cVar2 != '\0') &&
                      (cVar2 = (**(code **)(*param_2 + 0x6c))(), fVar1 = _DAT_008c53c8,
                      cVar2 != '\0')) &&
                     (iVar3 = (**(code **)(*param_2 + 0x4c))((char)piStack_1e8[1]),
                     fVar1 = _DAT_008c53c8, piStack_1c0 < *(int **)(iVar3 + 8))) {
                    uVar15 = (uint)*(byte *)(piStack_1e8 + 1);
                    iVar3 = (**(code **)(*param_2 + 0x4c))(uVar15);
                    uVar8 = *(undefined4 *)(iVar3 + 4);
                    iVar3 = (**(code **)(*param_2 + 0x4c))((char)piStack_1e8[1]);
                    iVar3 = *(int *)(iVar3 + 4);
                    (**(code **)(*param_2 + 0x4c))((char)puVar12[1],auStack_94);
                    puVar11 = (undefined4 *)FUN_004f7910(uVar15);
                    piVar10 = (int *)FUN_00743db0(*puVar11,uVar8);
                    piVar7 = piStack_148;
                    fVar1 = _DAT_008c53c8;
                    if (iVar3 != *piVar10) {
                      piStack_1c0 = (int *)((int)piStack_1c0 + 1);
                      iVar3 = (**(code **)(*param_2 + 0xe0))();
                      piVar7 = piStack_148;
                      fVar1 = *(float *)(iVar3 + 8);
                    }
                  }
                  fVar6 = (*(float *)(*(int *)(iStack_13c + 8) + (int)piStack_1d8 * 4) +
                           *(float *)(*(int *)((int)fStack_1b0 + 8) + iStack_140 * 4) +
                          (float)piVar13[5]) * fVar1 * fStack_170 *
                          *(float *)((int)fStack_110 + (int)piStack_1d8 * 4) + fVar6;
                  uVar8 = FUN_0073bfc0(&fStack_1a0,fStack_174);
                  piVar13 = (int *)FUN_0071d970(uVar8);
                } while (piVar13 != (int *)0x0);
                fVar16 = (float10)FUN_004966c0(0x3dcccccd,(0.0 / fStack_1e4) * _DAT_008d1a88);
                fVar16 = (float10)FUN_005829a0(0x3f800000,(float)fVar16);
                piVar13 = (int *)(float)(((float10)_DAT_008c53c8 - fVar16) * (float10)fVar6 *
                                         (float10)(float)local_1e0 * (float10)fStack_e4 *
                                         (float10)fStack_1d0 * (float10)fStack_1d4);
                piStack_1d8 = (int *)FUN_00836060();
                if (fStack_1a4 <= (float)(int)piStack_1d8) {
                  piVar13 = (int *)((float)piVar13 * _DAT_008d1b78);
                }
                if ((((uint)piVar7[4] >> 3 & 1) != 0) && ((float)piStack_1bc < (float)piVar13)) {
                  uStack_138 = *(uint *)piStack_1c4[2];
                  fStack_1b4 = fStack_1a8;
                  piStack_1bc = piVar13;
                }
              }
            }
            else {
              piVar10 = (int *)FUN_0071d6f0(0);
              iStack_158 = (**(code **)(*piVar10 + 0x3c))();
              cVar2 = (**(code **)(*param_2 + 0x70))((char)piVar13[1]);
              if (((cVar2 == '\0') || (cVar2 = (**(code **)(*param_2 + 0x6c))(), cVar2 == '\0')) ||
                 (iVar3 = (**(code **)(*param_2 + 0x4c))((char)piVar13[1]),
                 *(int **)(iVar3 + 8) <= piStack_1c0)) {
LAB_0076cddc:
                fStack_bc = 1.0;
              }
              else {
                uVar15 = (uint)*(byte *)(piVar13 + 1);
                iVar3 = (**(code **)(*param_2 + 0x4c))(uVar15);
                uVar8 = *(undefined4 *)(iVar3 + 4);
                iVar3 = (**(code **)(*param_2 + 0x4c))((char)piVar13[1]);
                local_1e0 = *(int **)(iVar3 + 4);
                (**(code **)(*param_2 + 0x4c))((char)piVar13[1],auStack_2c);
                puVar11 = (undefined4 *)FUN_004f7910(uVar15);
                piVar10 = (int *)FUN_00743db0(*puVar11,uVar8);
                if (piStack_1d8 == (int *)*piVar10) goto LAB_0076cddc;
                piStack_1c0 = (int *)((int)piStack_1c0 + 1);
                iVar3 = (**(code **)(*param_2 + 0xe0))();
                fStack_bc = *(float *)(iVar3 + 8);
              }
              fVar17 = (float10)FUN_004966c0(0x3dcccccd,(0.0 / fStack_1e4) * _DAT_008d1a88);
              fVar17 = (float10)FUN_005829a0(0x3f800000,(float)fVar17);
              fVar16 = ((float10)*(float *)(*(int *)(iStack_13c + 8) + iStack_158 * 4) *
                        (float10)(float)piVar7[5] *
                        (float10)*(float *)((int)fStack_110 + iStack_158 * 4) * (float10)fStack_bc *
                        (float10)fStack_170 + (float10)(float)fVar16) *
                       ((float10)_DAT_008c53c8 - fVar17) * (float10)(float)local_1e0 *
                       (float10)fStack_e4 * (float10)fStack_1d0 * (float10)fStack_1d4;
              if ((float10)(float)piStack_1bc < fVar16) {
                uStack_138 = *(uint *)piStack_1c4[2];
                fStack_1b4 = fStack_1a8;
                param_1 = piVar13;
                piStack_1bc = (int *)(float)fVar16;
              }
            }
          }
          else if (param_4 != (int *)0x0) {
            iVar3 = (**(code **)(*piVar7 + 0x18))();
            puVar9 = (uint *)(**(code **)(*piVar7 + 0x18))();
            local_b8 = *puVar9;
            uStack_b4 = *(undefined4 *)(iVar3 + 8);
            iVar3 = *piStack_118;
            uVar8 = FUN_0073c040(&local_b8);
            cVar2 = (**(code **)(iVar3 + 0x84))(uVar8);
            if (cVar2 == '\0') goto LAB_0076ccb5;
          }
        }
      }
LAB_0076d129:
      piVar7 = (int *)*piStack_1c4;
      piStack_1c4 = piVar7;
      iVar3 = (**(code **)(*param_2 + 0x84))();
    } while (piVar7 != *(int **)(iVar3 + 4));
  }
  cVar2 = (**(code **)(*piStack_1b8 + 0x28))();
  if (cVar2 == '\0') {
    puStack_dc = (uint *)0x0;
    puStack_d8 = (uint *)0x0;
    uStack_d4 = 0;
    (**(code **)(*piStack_1c8 + 0x24))(auStack_e0,param_2,0x44548000);
    puStack_1ec = puStack_dc;
    if (puStack_dc != puStack_d8) {
LAB_0076d1a0:
      uVar15 = *puStack_1ec & 0xffff;
      if (((((((uVar15 != 0) &&
              (puVar11 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar15 * 8),
              *(short *)((int)puVar11 + 6) == (short)(*puStack_1ec >> 0x10))) &&
             (piVar7 = (int *)*puVar11, piVar7 != (int *)0x0)) &&
            ((fVar6 = (float)(**(code **)(*piVar7 + 0x2c))(), fVar6 != fStack_174 &&
             (piVar7 + 9 != (int *)0x0)))) && (piVar13 = (int *)piVar7[9], piVar13 != (int *)0x0))
          && ((uVar15 = piVar7[1], (uVar15 >> 0x12 & 1) == 0 && ((uVar15 >> 0x15 & 1) == 0)))) &&
         (((uVar15 >> 0x18 & 1) == 0 &&
          ((fVar16 = (float10)(**(code **)(*piVar13 + 0x10))(),
           fVar16 < (float10)_DAT_008c41ac == (fVar16 == (float10)_DAT_008c41ac) &&
           (pfVar5 = (float *)FUN_00762be0(*puStack_1ec), _DAT_00937a08 <= fStack_1ac - *pfVar5)))))
         ) {
        cVar2 = (**(code **)(*param_2 + 0x1a4))(*puStack_1ec,&fStack_114);
        if (cVar2 == '\0') {
          fStack_1d4 = 1.0;
        }
        else {
          fVar16 = (float10)FUN_006acb80(0,(fStack_1ac - fStack_114) * _DAT_008d5a7c,0x3f800000);
          fStack_1d4 = (float)((float10)_DAT_008d1a88 - fVar16 * (float10)_DAT_008c4220);
        }
        if (param_4 != (int *)0x0) {
LAB_0076d374:
          piVar10 = (int *)FUN_0071d6f0(2);
          piStack_f4 = piVar10;
          if (piVar10 == (int *)0x0) {
            pfVar5 = (float *)(**(code **)(*piVar7 + 0x18))();
            fStack_168 = *pfVar5;
            fStack_164 = pfVar5[1];
            fStack_160 = pfVar5[2];
          }
          else {
            (**(code **)(*piVar10 + 0x28))(&fStack_164);
          }
          uVar8 = 0x3f000000;
          piStack_19c = (int *)(fStack_168 - fStack_110);
          fStack_198 = fStack_164 - fStack_10c;
          fStack_194 = fStack_160 - fStack_108;
          piStack_f4 = piStack_19c;
          fStack_f0 = fStack_198;
          fStack_ec = fStack_194;
          fStack_4c = fStack_194;
          fVar16 = (float10)FUN_00440480(0x3f000000);
          fVar16 = (float10)FUN_004966c0((float)fVar16,uVar8);
          piStack_1e8 = (int *)(float)fVar16;
          FUN_00488400(piStack_1e8);
          fStack_1a8 = -NAN;
          fStack_1d0 = 0.0;
          piStack_1d8 = (int *)(**(code **)(*piStack_1bc + 0x1c))();
          fVar6 = 0.0;
LAB_0076d480:
          do {
            iVar3 = piStack_1d8[1];
            if ((iVar3 == 0) || ((uint)(piStack_1d8[2] - iVar3 >> 2) <= (uint)fVar6))
            goto LAB_0076d56a;
            piVar10 = *(int **)(iVar3 + (int)fVar6 * 4);
            if (piVar10 == (int *)0x0) {
              afStack_88[(int)fVar6] = 0.0;
            }
            else {
              iVar3 = (**(code **)(*piVar13 + 0x3c))();
              fStack_1a0 = (float)*(int *)(*(int *)(piVar10[3] + 0x3c) + iVar3 * 4);
              piStack_1c8 = (int *)(**(code **)(*piVar10 + 0x24))();
              if (piStack_1c8 == (int *)0xffffffff) {
                piStack_1c8 = (int *)0x10000;
LAB_0076d4dc:
                afStack_88[(int)fVar6] =
                     fStack_1a0 / (_DAT_008dbe18 / (float)(int)piStack_1c8 + _DAT_008c53c8);
              }
              else {
                if (0 < (int)piStack_1c8) goto LAB_0076d4dc;
                afStack_88[(int)fVar6] = 0.0;
              }
              if ((float)pfStack_1cc < afStack_88[(int)fVar6]) {
                pfStack_1cc = (float *)afStack_88[(int)fVar6];
                fStack_1a4 = fVar6;
              }
              if ((float)local_1e0 < *(float *)(piVar10[3] + 0x1c)) {
                local_1e0 = *(int **)(piVar10[3] + 0x1c);
                fVar6 = (float)((int)fVar6 + 1);
                piVar10 = piStack_f4;
                param_1 = piStack_1e8;
                goto LAB_0076d480;
              }
            }
            fVar6 = (float)((int)fVar6 + 1);
            piVar10 = piStack_f4;
            param_1 = piStack_1e8;
          } while( true );
        }
        fStack_134 = 0.0;
        fStack_130 = 0.0;
        fStack_12c = 0.0;
        FUN_00762a40(&fStack_134);
        uVar8 = (**(code **)(*piVar7 + 0x18))();
        pfVar5 = (float *)FUN_00440760(auStack_20,uVar8);
        fStack_128 = *pfVar5;
        fStack_124 = pfVar5[1];
        fStack_120 = pfVar5[2];
        FUN_0040e2d0();
        cVar2 = FUN_0076bb90(&fStack_128);
        if (cVar2 != '\0') goto LAB_0076d374;
      }
      goto LAB_0076dc9d;
    }
LAB_0076dcbe:
    if (puStack_dc != (uint *)0x0) {
      FUN_0045bb60(puStack_dc);
    }
  }
  uVar8 = (**(code **)(*param_2 + 0xdc))();
  fVar16 = (float10)FUN_0071eea0(0x25,uVar8);
  fStack_1d4 = (float)(fVar16 + (float10)_DAT_008c53c8);
  uVar8 = (**(code **)(*param_2 + 0xdc))();
  fVar16 = (float10)FUN_0071eea0(0x2b,uVar8);
  fStack_1d4 = (float)((fVar16 + (float10)_DAT_008c53c8) * (float10)fStack_1d4);
  uVar8 = (**(code **)(*param_2 + 0xdc))();
  fVar16 = (float10)FUN_0071eea0(0x26,uVar8);
  fStack_1d4 = (float)(((float10)_DAT_008c53c8 - fVar16) * (float10)fStack_1d4);
  cVar2 = (char)((uint)unaff_ESI >> 0x18);
  if ((float)piStack_19c <= _DAT_008c41ac) {
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    fVar6 = _DAT_008c41ac;
    *(bool *)(iVar3 + param_1[9]) = cVar2 == '\0';
    if (fVar6 < (float)piStack_1bc) {
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      *(uint *)(param_1[2] + iVar3 * 4) = uStack_138;
      (**(code **)(*param_1 + 0x34))(param_2,fStack_1b4,0,0,uStack_c0);
      fVar16 = (float10)FUN_007a0760(fStack_1d0 + fStack_1d0);
      fStack_17c = (float)(fVar16 * (float10)(float)piStack_1e8 * (float10)fStack_1d0);
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      *(float *)(param_1[7] + iVar3 * 4) = fStack_17c;
      iVar3 = *param_2;
      iVar4 = (**(code **)(iVar3 + 0xdc))();
      (**(code **)(iVar3 + 0x160))(*(undefined4 *)(param_1[7] + iVar4 * 4));
      cVar2 = (**(code **)(*param_2 + 0x70))((char)param_1[1]);
      if (((cVar2 != '\0') && (cVar2 = (**(code **)(*param_2 + 0x6c))(), cVar2 != '\0')) &&
         (iVar3 = (**(code **)(*param_2 + 0x4c))((char)param_1[1]), *(int *)(iVar3 + 8) == 0)) {
        iVar3 = (**(code **)(*param_2 + 0xdc))();
        pfVar5 = (float *)(param_1[7] + iVar3 * 4);
        iVar3 = (**(code **)(*param_2 + 0xe0))();
        *pfVar5 = *(float *)(iVar3 + 8) * *pfVar5;
      }
      iVar3 = (**(code **)(*param_2 + 0xdc))();
      return (float10)*(float *)(param_1[7] + iVar3 * 4);
    }
    (**(code **)(*param_2 + 0x78))(0xffffffff);
    (**(code **)(*(int *)param_1[3] + 8))(param_2);
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    *(undefined4 *)(param_1[7] + iVar3 * 4) = 0;
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    fVar16 = (float10)_DAT_008c41ac;
    *(undefined4 *)(param_1[2] + iVar3 * 4) = 0xffffffff;
    return fVar16;
  }
  if ((cVar2 == '\0') || ((float)piStack_d0 * _DAT_008fb7d0 <= (float)piStack_19c)) {
    (**(code **)(*param_2 + 0xdc))();
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    fVar6 = *(float *)(param_1[0xc] + iVar3 * 4);
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    *(uint *)(param_1[2] + iVar3 * 4) = local_c4;
    iVar3 = (**(code **)(*param_2 + 0xdc))();
    *(float *)(param_1[0xc] + iVar3 * 4) = fStack_168;
    fVar6 = fStack_144;
  }
  cVar19 = '\0';
  (**(code **)(*param_1 + 0x34))(param_2,fVar6,0,0,uStack_cc);
  cVar2 = (**(code **)(*param_2 + 0x70))((char)param_1[1]);
  if (((cVar2 != '\0') && (cVar2 = (**(code **)(*param_2 + 0x6c))(), cVar2 != '\0')) &&
     (iVar3 = (**(code **)(*param_2 + 0x4c))((char)param_1[1]), *(int *)(iVar3 + 8) == 0)) {
    iVar3 = (**(code **)(*param_2 + 0xe0))();
    fStack_1b4 = *(float *)(iVar3 + 8) * fStack_1b4;
  }
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  *(bool *)(iVar3 + param_1[9]) = cVar19 == '\0';
  fVar16 = (float10)FUN_007a0760(fStack_1b4 + fStack_1b4);
  fStack_180 = (float)(fVar16 * (float10)(float)puStack_1ec * (float10)fStack_14);
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  *(float *)(param_1[7] + iVar3 * 4) = fStack_164;
LAB_0076bf74:
  iVar3 = *param_2;
  iVar4 = (**(code **)(iVar3 + 0xdc))();
  (**(code **)(iVar3 + 0x160))(*(undefined4 *)(param_1[7] + iVar4 * 4));
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  return (float10)*(float *)(param_1[7] + iVar3 * 4);
LAB_0076d56a:
  if ((float)pfStack_1cc == _DAT_008c41ac) goto LAB_0076dc9d;
  if ((int)fVar6 < 8) {
    pfVar5 = afStack_88 + (int)fVar6;
    for (iVar3 = 8 - (int)fVar6; param_1 = piStack_1e8, iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar5 = 0.0;
      pfVar5 = pfVar5 + 1;
    }
  }
  fStack_18c = 0.0;
  fStack_188 = 0.0;
  fStack_184 = 0.0;
  if (piVar10 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar10 + 0x10))();
    fStack_18c = *pfVar5;
    fStack_188 = pfVar5[1];
    fStack_184 = pfVar5[2];
  }
  if (((*(uint *)(param_3 + 4) >> 4 & 1) == 0) && (((uint)piVar7[1] >> 4 & 1) != 0)) {
    cVar2 = (**(code **)(*piStack_1b8 + 0x28))();
    if (cVar2 != '\0') {
      if ((float)local_1e0 * _DAT_008d6470 <= 0.0) goto LAB_0076d685;
      goto LAB_0076d8ad;
    }
    if ((0.0 <= (float)local_1e0 * _DAT_008c4220) &&
       (SQRT(fStack_18c * fStack_18c + fStack_188 * fStack_188 + fStack_184 * fStack_184) <=
        _DAT_008c3f50)) goto LAB_0076d685;
    fStack_1d0 = 0.0;
  }
  else {
LAB_0076d685:
    if (piVar10 == (int *)0x0) {
LAB_0076d8ad:
      fStack_1d0 = 1.0;
    }
    else if (0.0 <= (float)local_1e0) {
      (**(code **)(*piVar10 + 0x10))();
      fVar16 = (float10)FUN_00440480();
      fStack_1d0 = (float)((float10)_DAT_008c53c8 /
                          (fVar16 * (float10)_DAT_008c4220 + (float10)_DAT_008c53c8));
    }
    else {
      if (param_4 == (int *)0x0) {
        fStack_100 = 0.0;
        fStack_180 = 0.0;
        fStack_fc = 0.0;
        fStack_17c = 0.0;
        uStack_f8 = 0;
        fStack_178 = 0.0;
        piStack_148 = (int *)0x0;
      }
      else {
        fVar16 = (float10)FUN_00742490();
        piStack_148 = (int *)(float)fVar16;
        pfVar5 = (float *)(**(code **)(*param_4 + 0x10))();
        fStack_180 = *pfVar5;
        fStack_17c = pfVar5[1];
        fStack_178 = pfVar5[2];
      }
      fVar16 = (float10)FUN_00742490();
      if (fVar16 - (float10)(float)piStack_148 <= (float10)_DAT_008d646c) {
        fStack_1d0 = 0.25;
      }
      else {
        fStack_ac = 0.0;
        fStack_a8 = 1.0;
        uStack_a4 = 0;
        pfVar5 = (float *)FUN_00561210(&fStack_198);
        fStack_154 = *pfVar5;
        fStack_150 = pfVar5[1];
        fStack_14c = pfVar5[2];
        pfVar5 = (float *)(**(code **)(*piVar10 + 0x10))();
        piStack_1dc = (int *)((fStack_190 * pfVar5[2] +
                              fStack_194 * pfVar5[1] + fStack_198 * *pfVar5) -
                             (fStack_180 * fStack_198 +
                             fStack_194 * fStack_17c + fStack_190 * fStack_178));
        if ((float)piStack_1dc < _DAT_008c41ac) {
          piStack_1dc = (int *)0x0;
        }
        piStack_1c8 = (int *)((fStack_14c * pfVar5[2] +
                              fStack_150 * pfVar5[1] + fStack_154 * *pfVar5) -
                             (fStack_180 * fStack_154 +
                             fStack_150 * fStack_17c + fStack_14c * fStack_178));
        if ((float)piStack_1c8 < _DAT_008c41ac) {
          piStack_1c8 = (int *)0x0;
        }
        fVar16 = (float10)FUN_00440480();
        fStack_1d0 = (float)((float10)_DAT_008d5c04 /
                            ((float10)(float)piStack_1c8 + (float10)(float)piStack_1dc +
                             (float10)(float)piStack_1c8 + (float10)(float)piStack_1dc +
                             fVar16 * (float10)_DAT_008c4220 + (float10)_DAT_008c53c8));
      }
    }
  }
  if ((float)local_1e0 * _DAT_00937a44 < 0.0) {
    if (param_4 == (int *)0x0) goto LAB_0076dc9d;
    iVar3 = (**(code **)(*piVar7 + 0x18))();
    puVar12 = (uint *)(**(code **)(*piVar7 + 0x18))();
    local_b8 = *puVar12;
    uStack_b4 = *(undefined4 *)(iVar3 + 8);
    iVar3 = *piStack_118;
    uVar8 = FUN_0073c040(&local_b8);
    cVar2 = (**(code **)(iVar3 + 0x84))(uVar8);
    if (cVar2 != '\0') goto LAB_0076dc9d;
  }
  fStack_170 = fStack_16c;
  if ((param_4 != (int *)0x0) && (iStack_b0 != 0)) {
    fStack_9c = fStack_160;
    fStack_a0 = fStack_164;
    uStack_98 = uStack_15c;
    cVar2 = FUN_0073d990(&fStack_a0);
    if (cVar2 == '\0') {
      fStack_170 = fStack_16c * _DAT_008d1e28;
    }
  }
  if ((((uint)piVar7[4] >> 3 & 1) != 0) && (cVar2 = FUN_007aba80(), cVar2 != '\0')) {
    fStack_1a8 = 0.0;
    piStack_1c4 = piVar7;
    iStack_158 = (**(code **)(*(int *)piVar7[8] + 0x84))();
    piVar13 = (int *)FUN_0071d6f0(0);
    fStack_1a0 = (float)(**(code **)(*piVar13 + 0x3c))();
    do {
      if (piVar7 == (int *)0xffffffdc) {
        piStack_1c8 = (int *)0x0;
      }
      else {
        piStack_1c8 = (int *)piVar7[0xc];
      }
      fStack_1a8 = *(float *)(piStack_1c8[2] + iStack_140 * 4) + fStack_1a8;
      cVar2 = (**(code **)(*param_2 + 0x70))((char)param_1[1]);
      fVar6 = _DAT_008c53c8;
      if (((cVar2 != '\0') &&
          (cVar2 = (**(code **)(*param_2 + 0x6c))(), fVar6 = _DAT_008c53c8, cVar2 != '\0')) &&
         (iVar3 = (**(code **)(*param_2 + 0x4c))((char)param_1[1]), fVar6 = _DAT_008c53c8,
         piStack_1c4 < *(int **)(iVar3 + 8))) {
        uVar15 = (uint)(byte)puStack_1ec[1];
        iVar3 = (**(code **)(*param_2 + 0x4c))(uVar15);
        uVar8 = *(undefined4 *)(iVar3 + 4);
        iVar3 = (**(code **)(*param_2 + 0x4c))((char)puStack_1ec[1]);
        iVar3 = *(int *)(iVar3 + 4);
        (**(code **)(*param_2 + 0x4c))((char)puStack_1ec[1],&fStack_a0);
        puVar11 = (undefined4 *)FUN_004f7910(uVar15);
        piVar13 = (int *)FUN_00743db0(*puVar11,uVar8);
        piVar7 = piStack_1c8;
        fVar6 = _DAT_008c53c8;
        if (iVar3 != *piVar13) {
          piStack_1c4 = (int *)((int)piStack_1c4 + 1);
          iVar3 = (**(code **)(*param_2 + 0xe0))();
          piVar7 = piStack_1c8;
          fVar6 = *(float *)(iVar3 + 8);
        }
      }
      unaff_ESI = (*(float *)((int)pfStack_1cc[2] + (int)fStack_144 * 4) +
                   *(float *)(*(int *)(iStack_140 + 8) + (int)fStack_1a4 * 4) + (float)piVar7[5]) *
                  *(float *)((int)fStack_114 + (int)fStack_1a4 * 4) * fVar6 * fStack_174 + unaff_ESI
      ;
      piVar7 = (int *)(**(code **)(*piRam00000020 + 0x78))(&uStack_15c);
      if (piVar7 == (int *)0x0) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = (**(code **)(*piVar7 + 0x54))(fStack_174);
      }
      if (((uVar15 & 0xffff) == 0) ||
         (puVar11 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar15 & 0xffff) * 8),
         *(short *)((int)puVar11 + 6) != (short)(uVar15 >> 0x10))) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)*puVar11;
      }
      param_1 = piStack_1e8;
      piStack_1c4 = piVar7;
    } while (piVar7 != (int *)0x0);
    fVar16 = (float10)FUN_004966c0(0x3dcccccd,0.0 / ((float)local_1e0 * _DAT_008d1a88));
    fVar16 = (float10)FUN_005829a0(0x3f800000,(float)fVar16);
    piVar7 = (int *)(float)(((float10)_DAT_008c53c8 - fVar16) * (float10)fStack_1d0 *
                            (float10)(float)pfStack_1cc * (float10)0.0 * (float10)fStack_1d4 *
                           (float10)_DAT_008d1e28);
    fStack_1a0 = (float)FUN_00836060();
    if (fStack_1a8 <= (float)(int)fStack_1a0) {
      if ((float)piStack_1bc < (float)piVar7) {
        uStack_138 = *puStack_1ec;
        fStack_1b4 = fStack_1a4;
        uStack_c0 = CONCAT31(uStack_c0._1_3_,1);
        piStack_1bc = piVar7;
      }
    }
    else {
      uVar15 = *puStack_1ec;
      if (local_c4 == uVar15) {
        unaff_ESI = (float)CONCAT13(1,SUB43(unaff_ESI,0));
        piStack_d0 = piVar7;
      }
      if ((float)piStack_19c < (float)piVar7) {
        piStack_19c = piVar7;
        iVar3 = (**(code **)(*param_2 + 0xdc))();
        *(uint *)(piStack_1e8[2] + iVar3 * 4) = uVar15;
        fStack_144 = fStack_1a4;
        uStack_cc = CONCAT31(uStack_cc._1_3_,1);
      }
    }
  }
LAB_0076dc9d:
  puStack_1ec = puStack_1ec + 1;
  if (puStack_1ec == puStack_d8) goto LAB_0076dcbe;
  goto LAB_0076d1a0;
}


