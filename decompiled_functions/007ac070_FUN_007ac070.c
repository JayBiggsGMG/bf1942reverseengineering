// Function: FUN_007ac070
// Address: 007ac070


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall
FUN_007ac070(int *param_1,int *param_2,int param_3,char param_4,int param_5,int *param_6,
            int *param_7)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int unaff_EBP;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  float10 fVar20;
  float10 fVar21;
  int unaff_retaddr;
  float **ppfVar22;
  float *pfVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int *piStack_84;
  float *pfStack_78;
  float fStack_74;
  float fStack_70;
  float *pfStack_6c;
  float afStack_68 [2];
  int iStack_60;
  float *pfStack_5c;
  float fStack_58;
  float afStack_54 [8];
  float *pfStack_34;
  float fStack_30;
  int iStack_2c;
  int iStack_28;
  int *local_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined4 uStack_18;
  float fStack_c;
  int iStack_4;
  
  local_24 = param_2;
  puStack_20 = (uint *)(**(code **)(*param_1 + 0x84))();
  uStack_90 = (**(code **)(*DAT_00a89778 + 0x2c))();
  iStack_2c = (**(code **)(*param_2 + 0x18))();
  piVar7 = param_2 + 9;
  if (piVar7 == (int *)0x0) {
    uStack_98 = 0;
    piStack_84 = (int *)0x0;
    fStack_58 = 0.0;
  }
  else {
    uStack_98 = param_2[0xc];
    piStack_84 = (int *)*piVar7;
    fStack_58 = (float)*piVar7;
  }
  iVar16 = uStack_98;
  if (param_2 == param_7) {
    uStack_94._0_3_ = (uint3)(ushort)uStack_94;
    if ((char)param_6 == '\0') goto LAB_007ac10c;
  }
  else {
LAB_007ac10c:
    uStack_94._0_3_ = CONCAT12(1,(ushort)uStack_94);
  }
  cVar5 = (**(code **)(*(int *)param_2[8] + 0x68))();
  if (cVar5 == '\0') {
    uVar11 = (**(code **)(*param_1 + 0xd4))();
    iVar6 = (**(code **)(*(int *)param_2[8] + 0x88))();
    if (iVar6 == 0) {
      uVar8 = 0xffffffff;
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)param_2[8] + 0x88))();
      uVar8 = (**(code **)(*piVar7 + 0x54))(uVar11);
    }
    if (((uVar8 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
       *(short *)((int)puVar2 + 6) != (short)(uVar8 >> 0x10))) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)*puVar2;
    }
    if (((piVar7 != (int *)0xffffffdc) && (piVar7[0xc] != 0)) && (param_7 != piVar7)) {
      (**(code **)(**(int **)(*(int *)(piVar7[0xc] + 4) + 0x20) + 0x94))(3);
      cVar5 = FUN_007a2320();
      if (cVar5 != '\0') {
        iStack_8c = piVar7[0xb];
        uStack_94._0_2_ = (ushort)(byte)uStack_94;
        goto LAB_007ac1e7;
      }
    }
    iStack_8c = 0;
    uStack_94._0_2_ = CONCAT11(1,(byte)uStack_94);
  }
  else if (piVar7 == (int *)0x0) {
    iStack_8c = 0;
    uStack_94._0_2_ = CONCAT11(1,(byte)uStack_94);
  }
  else {
    iStack_8c = param_2[0xb];
    uStack_94._0_2_ = CONCAT11(iStack_8c == 0,(byte)uStack_94);
  }
LAB_007ac1e7:
  (**(code **)(*piStack_84 + 0x3c))();
  iVar6 = (**(code **)(**(int **)(*(int *)(uStack_98 + 4) + 0x20) + 0x94))(3);
  cVar5 = *(char *)(*(int *)(iVar6 + 8) + 0x16);
  uStack_98 = CONCAT13(cVar5,(undefined3)uStack_98);
  iVar6 = uStack_98;
  if (cVar5 == '\0') {
    iStack_88 = 0;
  }
  else {
    (**(code **)(*param_1 + 0xb0))();
    piVar7 = (int *)FUN_00742030();
    uVar8 = (**(code **)(*piVar7 + 0x54))(unaff_retaddr);
    if (((uVar8 & 0xffff) == 0) ||
       (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
       *(short *)((int)piVar7 + 6) != (short)(uVar8 >> 0x10))) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar7;
    }
    if ((undefined4 *)(iVar12 + 0x24) == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar12 + 0x24);
    }
    iStack_88 = (**(code **)(*piVar7 + 0x3c))();
  }
  iVar12 = 0;
  uStack_98._2_1_ = SUB41(iVar16,2);
  if (3 < (int)uStack_94) {
    iVar16 = 3;
    do {
      fVar26 = _DAT_008c41ac;
      if (uStack_98._2_1_ != '\0') {
        fVar26 = *(float *)(*(int *)(uStack_9c + 8) + iVar12 * 4);
      }
      afStack_68[iVar12 + 4] = fVar26;
      pfVar23 = afStack_54 + iVar12;
      fVar26 = _DAT_008c41ac;
      if (uStack_98._2_1_ != '\0') {
        fVar26 = *(float *)(*(int *)(uStack_9c + 8) + 4 + iVar12 * 4);
      }
      *pfVar23 = fVar26;
      fVar26 = _DAT_008c41ac;
      if (uStack_98._2_1_ != '\0') {
        fVar26 = *(float *)((int)pfVar23 + (8 - (int)afStack_54) + *(int *)(uStack_9c + 8));
      }
      afStack_54[iVar12 + 1] = fVar26;
      fVar26 = _DAT_008c41ac;
      if (uStack_98._2_1_ != '\0') {
        fVar26 = *(float *)((int)pfVar23 + (0xc - (int)afStack_54) + *(int *)(uStack_9c + 8));
      }
      afStack_54[iVar12 + 2] = fVar26;
      iVar16 = iVar16 + 4;
      iVar12 = iVar12 + 4;
    } while (iVar16 < (int)uStack_94);
  }
  for (; iVar12 < (int)uStack_94; iVar12 = iVar12 + 1) {
    fVar26 = _DAT_008c41ac;
    if (uStack_98._2_1_ != '\0') {
      fVar26 = *(float *)(*(int *)(uStack_9c + 8) + iVar12 * 4);
    }
    afStack_68[iVar12 + 4] = fVar26;
  }
  cVar5 = (**(code **)(*(int *)param_2[8] + 0x68))();
  if (cVar5 == '\0') {
    iVar16 = (**(code **)(*(int *)param_2[8] + 0x88))();
    if (iVar16 == 0) {
      uVar8 = 0xffffffff;
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)param_2[8] + 0x88))();
      uVar8 = (**(code **)(*piVar7 + 0x54))(unaff_retaddr);
    }
    if (((uVar8 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
       *(short *)((int)puVar2 + 6) != (short)(uVar8 >> 0x10))) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)*puVar2;
    }
    if (param_2 == (int *)0xffffffdc) {
      iVar16 = 0;
    }
    else {
      iVar16 = param_2[0xc];
    }
    uStack_9c = 0x3ecccccd;
    if ((param_2 != param_6) || ((char)param_5 == '\0')) {
      (**(code **)(**(int **)(*(int *)(iVar16 + 4) + 0x20) + 0x94))(3);
      cVar5 = FUN_007a2320();
      if (cVar5 != '\0') {
        iVar12 = 0;
        if (3 < (int)uStack_94) {
          iVar15 = *(int *)(iVar16 + 8);
          iVar17 = 3;
          pfVar23 = (float *)(iVar15 + 8);
          iVar14 = iVar12;
          do {
            iVar17 = iVar17 + 4;
            iVar12 = iVar14 + 4;
            pfVar24 = pfVar23 + 4;
            afStack_68[iVar12] = pfVar23[-2] * _DAT_008eb264 + afStack_68[iVar12];
            afStack_68[iVar14 + 5] = pfVar23[-1] * _DAT_008eb264 + afStack_68[iVar14 + 5];
            *(float *)((int)afStack_68 + -iVar15 + (int)pfVar24) =
                 *pfVar23 * _DAT_008eb264 + *(float *)((int)afStack_68 + -iVar15 + (int)pfVar24);
            *(float *)((int)afStack_68 + -iVar15 + 4 + (int)pfVar24) =
                 pfVar23[1] * _DAT_008eb264 +
                 *(float *)((int)afStack_68 + -iVar15 + 4 + (int)pfVar24);
            pfVar23 = pfVar24;
            iVar14 = iVar12;
          } while (iVar17 < (int)uStack_94);
        }
        if (iVar12 < (int)uStack_94) {
          iVar16 = *(int *)(iVar16 + 8);
          do {
            iVar15 = iVar12 + 1;
            afStack_68[iVar12 + 4] =
                 *(float *)(iVar16 + iVar12 * 4) * _DAT_008eb264 + afStack_68[iVar12 + 4];
            iVar12 = iVar15;
          } while (iVar15 < (int)uStack_94);
        }
      }
    }
  }
  else if (((uint)param_2[4] >> 4 & 1) == 0) {
    uStack_9c = 0x3f666666;
  }
  else {
    uStack_9c = 0x3ecccccd;
  }
  piVar7 = (int *)(**(code **)(*(int *)param_2[8] + 0x80))(&fStack_74);
  if (piVar7 == (int *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = (**(code **)(*piVar7 + 0x54))(iStack_4);
  }
  iVar16 = (int)uStack_94;
  if (((uVar8 & 0xffff) == 0) ||
     (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
     *(short *)((int)piVar7 + 6) != (short)(uVar8 >> 0x10))) {
    iVar12 = 0;
  }
  else {
    iVar12 = *piVar7;
  }
  while (iVar12 != 0) {
    if (iVar12 != iStack_2c) {
      if (iVar12 == -0x24) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar12 + 0x30);
      }
      if ((iVar12 != param_5) || (param_4 == '\0')) {
        (**(code **)(**(int **)(*(int *)(iVar15 + 4) + 0x20) + 0x94))(3);
        cVar5 = FUN_007a2320();
        if (cVar5 != '\0') {
          iVar12 = 0;
          if (3 < iVar16) {
            iVar17 = -*(int *)(iVar15 + 8);
            iVar14 = 3;
            pfVar23 = (float *)(*(int *)(iVar15 + 8) + 8);
            do {
              iVar14 = iVar14 + 4;
              iVar12 = iVar12 + 4;
              pfVar24 = pfVar23 + 4;
              (&pfStack_6c)[iVar12] =
                   (float *)(pfVar23[-2] * (float)param_2 + (float)(&pfStack_6c)[iVar12]);
              afStack_68[iVar12] = pfVar23[-1] * (float)param_2 + afStack_68[iVar12];
              *(float *)((int)&pfStack_6c + iVar17 + (int)pfVar24) =
                   (float)param_2 * *pfVar23 + *(float *)((int)&pfStack_6c + iVar17 + (int)pfVar24);
              *(float *)((int)afStack_68 + iVar17 + (int)pfVar24) =
                   pfVar23[1] * (float)param_2 + *(float *)((int)afStack_68 + iVar17 + (int)pfVar24)
              ;
              pfVar23 = pfVar24;
              iVar16 = iVar6;
            } while (iVar14 < iVar6);
          }
          if (iVar12 < iVar16) {
            iVar15 = *(int *)(iVar15 + 8);
            do {
              iVar14 = iVar12 + 1;
              afStack_68[iVar12 + 3] =
                   *(float *)(iVar15 + iVar12 * 4) * (float)param_2 + afStack_68[iVar12 + 3];
              iVar12 = iVar14;
            } while (iVar14 < iVar16);
          }
        }
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)(unaff_EBP + 0x20) + 0x78))(&pfStack_78);
    if (piVar7 == (int *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = (**(code **)(*piVar7 + 0x54))(iStack_4);
    }
    if (((uVar8 & 0xffff) == 0) ||
       (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
       *(short *)((int)piVar7 + 6) != (short)(uVar8 >> 0x10))) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar7;
    }
  }
  if (*(int *)(iStack_28 + 8) != 0) {
    puVar2 = *(undefined4 **)(iStack_28 + 4);
    bVar4 = true;
    pfVar23 = (float *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13 = (undefined4 *)*puVar2;
    }
    pfVar24 = pfVar23;
    cVar5 = (char)((uint)uStack_90 >> 0x18);
    if (puVar13 != puVar2) {
      do {
        uVar8 = *(uint *)puVar13[2] & 0xffff;
        pfVar23 = pfVar24;
        if (((uVar8 != 0) &&
            (piVar7 = (int *)(*DAT_00a786f0 + -8 + uVar8 * 8),
            *(short *)((int)piVar7 + 6) == (short)(*(uint *)puVar13[2] >> 0x10))) &&
           (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          piVar18 = piVar7 + 9;
          if (piVar18 == (int *)0x0) {
            iVar16 = 0;
          }
          else {
            iVar16 = piVar7[0xc];
          }
          cVar5 = (**(code **)(*(int *)piVar7[8] + 0x68))();
          if (cVar5 == '\0') {
            iVar12 = (**(code **)(*(int *)piVar7[8] + 0x88))();
            if (iVar12 == 0) {
              uVar8 = 0xffffffff;
            }
            else {
              piVar18 = (int *)(**(code **)(*(int *)piVar7[8] + 0x88))();
              uVar8 = (**(code **)(*piVar18 + 0x54))(iStack_4);
            }
            if (((uVar8 & 0xffff) == 0) ||
               (piVar18 = (int *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
               *(short *)((int)piVar18 + 6) != (short)(uVar8 >> 0x10))) {
              iVar12 = 0;
            }
            else {
              iVar12 = *piVar18;
            }
            if ((undefined4 *)(iVar12 + 0x24) == (undefined4 *)0x0) goto LAB_007ac76d;
            piVar18 = *(int **)(iVar12 + 0x24);
          }
          else if (piVar18 == (int *)0x0) {
LAB_007ac76d:
            piVar18 = (int *)0x0;
          }
          else {
            piVar18 = (int *)*piVar18;
          }
          if ((iVar16 != 0) && (piVar18 != (int *)0x0)) {
            if (uStack_94 == (uint *)0x0) {
              bVar4 = false;
              pfVar9 = (float *)(**(code **)(*piVar7 + 0x18))();
              pfStack_6c = (float *)(*pfVar9 - *pfStack_34);
              afStack_68[0] = pfVar9[1] - pfStack_34[1];
              afStack_68[1] = pfVar9[2] - pfStack_34[2];
              fStack_c = afStack_68[1];
              iVar12 = FUN_0040e2d0();
              if (iVar12 == 0) {
                ppfVar22 = &pfStack_6c;
                (**(code **)(**(int **)(*(int *)(iStack_60 + 4) + 0x20) + 0x94))(5,ppfVar22);
                cVar5 = FUN_0078cb50(ppfVar22);
                if (cVar5 != '\0') {
                  uStack_9c = uStack_9c & 0xffff0000;
                  bVar4 = true;
                  goto LAB_007ac824;
                }
              }
LAB_007ac8b5:
              iVar12 = (**(code **)(*piVar18 + 0x3c))();
              if (_DAT_008c41ac == afStack_68[iVar12 + 3]) {
                if (uStack_9c._3_1_ == '\0') {
                  pfVar23 = *(float **)(*(int *)(iVar16 + 8) + iStack_88 * 4);
                }
                else {
                  pfVar23 = *(float **)(*(int *)(iVar16 + 8) + iStack_8c * 4);
                  pfStack_78 = *(float **)(*(int *)(iVar16 + 8) + iStack_88 * 4);
                  if ((float)pfVar23 <= (float)pfStack_78) {
                    pfVar23 = pfStack_78;
                  }
                }
                if ((float)pfVar23 <= (float)pfVar24) goto LAB_007ac87e;
              }
            }
            else {
              if (!bVar4) goto LAB_007ac8b5;
LAB_007ac824:
              iVar12 = (**(code **)(*piVar18 + 0x3c))();
              if (_DAT_008c41ac <= afStack_68[iVar12 + 3]) goto LAB_007ac8b5;
              iVar16 = *(int *)(iVar16 + 8);
              uStack_90 = 0x1000000;
              if (uStack_9c._3_1_ == '\0') {
                pfVar23 = *(float **)(iVar16 + iStack_88 * 4);
                goto LAB_007ac880;
              }
              pfVar23 = *(float **)(iVar16 + iStack_8c * 4);
              pfVar24 = *(float **)(iVar16 + iStack_88 * 4);
              pfStack_78 = pfVar24;
              if ((float)pfVar24 < (float)pfVar23) goto LAB_007ac880;
LAB_007ac87e:
              pfVar23 = pfVar24;
            }
          }
        }
LAB_007ac880:
        puVar13 = (undefined4 *)*puVar13;
        pfVar24 = pfVar23;
        cVar5 = uStack_90._3_1_;
      } while (puVar13 != *(undefined4 **)(iStack_28 + 4));
    }
    uStack_90._3_1_ = cVar5;
    if (uStack_9c._1_1_ != '\0') {
LAB_007ac8a2:
      return (float10)_DAT_008c41ac;
    }
    if (uStack_90._3_1_ != '\0') {
      return -(float10)(float)pfVar23;
    }
    goto LAB_007acc55;
  }
  if (uStack_94 != (uint *)0x0) goto LAB_007acc55;
  if ((iStack_2c == -0x24) || (*(int **)(iStack_2c + 0x34) == (int *)0x0)) goto LAB_007ac8a2;
  uStack_94 = (uint *)0x0;
  iVar16 = (**(code **)(**(int **)(iStack_2c + 0x34) + 0x1c))();
  if (*(int *)(iVar16 + 4) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(iVar16 + 8) - *(int *)(iVar16 + 4) >> 2;
  }
  piVar7 = (int *)0x0;
  piVar18 = (int *)0x0;
  piVar19 = piVar7;
  if (uVar8 != 0) {
    if (uVar8 < 0x40000000) {
      piVar7 = (int *)FUN_0045baf0(uVar8 << 2);
    }
    else {
      FUN_004f1930();
    }
    piVar3 = *(int **)(iVar16 + 8);
    piVar18 = piVar7;
    for (piVar10 = *(int **)(iVar16 + 4); piVar19 = piVar7, piVar10 != piVar3; piVar10 = piVar10 + 1
        ) {
      if (piVar18 != (int *)0x0) {
        *piVar18 = *piVar10;
      }
      piVar18 = piVar18 + 1;
    }
  }
  for (; piVar7 != piVar18; piVar7 = piVar7 + 1) {
    if ((*piVar7 != 0) &&
       (fVar26 = *(float *)(*(int *)(*piVar7 + 0xc) + 0x1c), (float)uStack_94 < fVar26)) {
      uStack_94 = (uint *)fVar26;
    }
  }
  if (piVar19 != (int *)0x0) {
    FUN_0045bb60(piVar19);
  }
  puStack_20 = (uint *)0x0;
  puStack_1c = (uint *)0x0;
  uStack_18 = 0;
  (**(code **)(*DAT_00a89fb8 + 0x24))(&local_24,piStack_84,uStack_94);
  fVar26 = 0.0;
  if ((puStack_20 == (uint *)0x0) || ((int)puStack_1c - (int)puStack_20 >> 2 == 0)) {
    piVar7 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(iStack_4);
    iVar16 = *piVar7;
    uVar11 = (**(code **)(*piStack_84 + 0xdc))();
    iVar16 = (**(code **)(iVar16 + 0x7c))(uVar11);
    if (iVar16 == -1) {
      iVar12 = *piVar7;
      uVar11 = (**(code **)(*piStack_84 + 0xdc))();
      iVar12 = (**(code **)(iVar12 + 0x78))(uVar11);
      if (iVar12 == -1) goto LAB_007acf08;
    }
    else {
LAB_007acf08:
      FUN_00722910(iVar16);
      piVar7 = (int *)FUN_00722b80(iVar16);
      if (piVar7 != (int *)0x0) {
        pfVar23 = (float *)(**(code **)(*piVar7 + 8))(iStack_4);
        fVar26 = *pfVar23;
        fVar25 = pfVar23[1];
        piVar18 = (int *)piVar7[0x49];
        pfStack_6c = (float *)0x0;
        afStack_68[0] = 0.0;
        afStack_68[1] = 0.0;
        if (piVar18 != (int *)piVar7[0x4a]) {
          do {
            if (((int *)*piVar18)[iStack_4 + 0x1c] != 0) {
              pfVar23 = (float *)(**(code **)(*(int *)*piVar18 + 8))(iStack_4);
              pfStack_78 = (float *)(*pfVar23 - fVar26);
              fStack_74 = pfVar23[1] - fVar25;
              pfStack_34 = pfStack_78;
              fStack_30 = fStack_74;
              FUN_0074f680();
              iVar16 = FUN_0040e2d0();
              if (iVar16 == 0) {
                ppfVar22 = &pfStack_6c;
                (**(code **)(**(int **)(*(int *)(iStack_60 + 4) + 0x20) + 0x94))(5,ppfVar22);
                cVar5 = FUN_0078cb50(ppfVar22);
                if (cVar5 != '\0') {
                  uStack_9c = uStack_9c & 0xffff0000;
                }
              }
            }
            piVar18 = piVar18 + 1;
          } while (piVar18 != (int *)piVar7[0x4a]);
        }
      }
    }
    if (uStack_9c._1_1_ == '\0') {
      if (puStack_20 != (uint *)0x0) {
        FUN_0045bb60(puStack_20);
      }
      return (float10)_DAT_008d646c;
    }
  }
  else {
    uStack_94 = puStack_20;
    if (puStack_20 != puStack_1c) {
      do {
        uVar8 = *uStack_94 & 0xffff;
        fVar25 = fVar26;
        if (((uVar8 != 0) &&
            (piVar7 = (int *)(*DAT_00a786f0 + -8 + uVar8 * 8),
            *(short *)((int)piVar7 + 6) == (short)(*uStack_94 >> 0x10))) &&
           (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          piVar18 = piVar7 + 9;
          if (piVar18 == (int *)0x0) {
            iVar16 = 0;
          }
          else {
            iVar16 = piVar7[0xc];
          }
          cVar5 = (**(code **)(*(int *)piVar7[8] + 0x68))();
          if (cVar5 == '\0') {
            iVar12 = (**(code **)(*(int *)piVar7[8] + 0x88))();
            if (iVar12 == 0) {
              uVar8 = 0xffffffff;
            }
            else {
              piVar18 = (int *)(**(code **)(*(int *)piVar7[8] + 0x88))();
              uVar8 = (**(code **)(*piVar18 + 0x54))(iStack_4);
            }
            if (((uVar8 & 0xffff) == 0) ||
               (piVar18 = (int *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
               *(short *)((int)piVar18 + 6) != (short)(uVar8 >> 0x10))) {
              iVar12 = 0;
            }
            else {
              iVar12 = *piVar18;
            }
            if ((undefined4 *)(iVar12 + 0x24) == (undefined4 *)0x0) goto LAB_007acb37;
            piVar18 = *(int **)(iVar12 + 0x24);
          }
          else if (piVar18 == (int *)0x0) {
LAB_007acb37:
            piVar18 = (int *)0x0;
          }
          else {
            piVar18 = (int *)*piVar18;
          }
          if ((iVar16 != 0) && (piVar18 != (int *)0x0)) {
            pfVar23 = (float *)(**(code **)(*piVar7 + 0x18))();
            pfStack_78 = (float *)(*pfVar23 - *pfStack_34);
            fStack_74 = pfVar23[1] - pfStack_34[1];
            fStack_70 = pfVar23[2] - pfStack_34[2];
            pfStack_6c = pfStack_78;
            afStack_68[0] = fStack_74;
            afStack_68[1] = fStack_70;
            fStack_c = fStack_70;
            iVar12 = FUN_0040e2d0();
            if (iVar12 == 0) {
              ppfVar22 = &pfStack_6c;
              (**(code **)(**(int **)(*(int *)(iStack_60 + 4) + 0x20) + 0x94))(5,ppfVar22);
              cVar5 = FUN_0078cb50(ppfVar22);
              if ((cVar5 == '\0') ||
                 (iVar12 = (**(code **)(*piVar18 + 0x3c))(), _DAT_008c41ac <= afStack_68[iVar12 + 3]
                 )) goto LAB_007ace52;
              iVar16 = *(int *)(iVar16 + 8);
              if (uStack_9c._3_1_ == '\0') {
                fVar25 = *(float *)(iVar16 + iStack_88 * 4);
                goto LAB_007acc27;
              }
              fVar25 = *(float *)(iVar16 + iStack_8c * 4);
              fVar26 = *(float *)(iVar16 + iStack_88 * 4);
              if (fVar26 < fVar25) goto LAB_007acc27;
LAB_007acc25:
              fVar25 = fVar26;
            }
            else {
LAB_007ace52:
              iVar12 = (**(code **)(*piVar18 + 0x3c))();
              if (_DAT_008c41ac == afStack_68[iVar12 + 3]) {
                if (uStack_9c._3_1_ == '\0') {
                  fVar25 = *(float *)(*(int *)(iVar16 + 8) + iStack_88 * 4);
                }
                else {
                  fVar25 = *(float *)(*(int *)(iVar16 + 8) + iStack_8c * 4);
                  fVar1 = *(float *)(*(int *)(iVar16 + 8) + iStack_88 * 4);
                  if (fVar25 <= fVar1) {
                    fVar25 = fVar1;
                  }
                }
                if (fVar25 <= fVar26) goto LAB_007acc25;
              }
            }
          }
        }
LAB_007acc27:
        uStack_94 = uStack_94 + 1;
        fVar26 = fVar25;
      } while (uStack_94 != puStack_1c);
    }
  }
  if (puStack_20 != (uint *)0x0) {
    FUN_0045bb60(puStack_20);
  }
LAB_007acc55:
  fVar20 = (float10)_DAT_008c41ac;
  iVar16 = 0;
  fVar26 = 0.0;
  if (3 < iVar6) {
    iVar12 = 3;
    pfVar23 = (float *)(param_3 + 8);
    do {
      fVar25 = afStack_68[iVar16 + 3] * afStack_68[iVar16 + 3];
      if (fVar26 < fVar25) {
        fVar26 = fVar25;
      }
      if ((_DAT_008c41ac < pfVar23[-2]) && (fVar20 < (float10)fVar25)) {
        fVar20 = (float10)fVar25;
      }
      fVar25 = afStack_68[iVar16 + 4] * afStack_68[iVar16 + 4];
      if (fVar26 < fVar25) {
        fVar26 = fVar25;
      }
      if ((_DAT_008c41ac < pfVar23[-1]) && (fVar20 < (float10)fVar25)) {
        fVar20 = (float10)fVar25;
      }
      fVar25 = *(float *)((int)pfVar23 + (int)afStack_68 + (0xc - param_3));
      fVar25 = fVar25 * fVar25;
      if (fVar26 < fVar25) {
        fVar26 = fVar25;
      }
      if ((_DAT_008c41ac < *pfVar23) && (fVar20 < (float10)fVar25)) {
        fVar20 = (float10)fVar25;
      }
      fVar25 = *(float *)((int)afStack_68 + (0x10 - param_3) + (int)pfVar23);
      fVar25 = fVar25 * fVar25;
      if (fVar26 < fVar25) {
        fVar26 = fVar25;
      }
      if ((_DAT_008c41ac < pfVar23[1]) && (fVar20 < (float10)fVar25)) {
        fVar20 = (float10)fVar25;
      }
      iVar12 = iVar12 + 4;
      iVar16 = iVar16 + 4;
      pfVar23 = pfVar23 + 4;
    } while (iVar12 < iVar6);
  }
  if (iVar16 < iVar6) {
    iVar6 = iVar6 - iVar16;
    pfVar23 = (float *)(param_3 + iVar16 * 4);
    do {
      fVar25 = *(float *)((int)pfVar23 + (int)afStack_68 + (0xc - param_3));
      fVar25 = fVar25 * fVar25;
      if (fVar26 < fVar25) {
        fVar26 = fVar25;
      }
      if ((_DAT_008c41ac < *pfVar23) && (fVar20 < (float10)fVar25)) {
        fVar20 = (float10)fVar25;
      }
      pfVar23 = pfVar23 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (fVar20 <= (float10)_DAT_008c41ac) {
    return (float10)fVar26 * (float10)_DAT_008c4220;
  }
  if (uStack_9c._3_1_ != '\0') {
    fVar21 = (float10)*(float *)(unaff_retaddr + iStack_8c * 4);
    fVar26 = *(float *)(unaff_retaddr + iStack_88 * 4);
    if (fVar21 <= (float10)fVar26) {
      fVar21 = (float10)fVar26;
    }
    return fVar20 - fVar21;
  }
  return fVar20 - (float10)*(float *)(unaff_retaddr + iStack_88 * 4);
}


