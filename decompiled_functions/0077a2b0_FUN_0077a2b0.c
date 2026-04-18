// Function: FUN_0077a2b0
// Address: 0077a2b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0077a2b0(int *param_1,float *param_2,int param_3,char param_4,int *param_5,float *param_6,
                 undefined4 *param_7,float *param_8,char param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  float fVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  undefined4 *puVar17;
  uint uVar18;
  float *pfVar19;
  int *unaff_EDI;
  float10 fVar20;
  char cStack_245;
  int *piVar21;
  int *piVar22;
  int *piStack_234;
  float fStack_224;
  int *piStack_220;
  float fStack_21c;
  int *piStack_218;
  uint *puStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float *pfStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined4 uStack_1c8;
  float afStack_1c4 [3];
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float *pfStack_1a4;
  undefined4 uStack_19c;
  float *pfStack_194;
  undefined4 uStack_18c;
  float fStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  undefined4 uStack_178;
  uint *puStack_170;
  float fStack_16c;
  float *pfStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  uint *puStack_130;
  uint *puStack_12c;
  float fStack_128;
  float *pfStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  float *pfStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_bc;
  float fStack_b8;
  undefined1 auStack_b4 [28];
  undefined1 auStack_98 [20];
  float fStack_84;
  
  uVar8 = (**(code **)(*param_1 + 0xcc))();
  if (((uVar8 & 0xffff) == 0) ||
     (pfVar9 = (float *)(*DAT_00a786f0 + -8 + (uVar8 & 0xffff) * 8),
     *(short *)((int)pfVar9 + 6) != (short)(uVar8 >> 0x10))) {
    fStack_224 = 0.0;
  }
  else {
    fStack_224 = *pfVar9;
  }
  if ((undefined4 *)((int)fStack_224 + 0x24) == (undefined4 *)0x0) {
    puStack_20c = (uint *)0x0;
    piVar11 = (int *)0x0;
  }
  else {
    puStack_20c = *(uint **)((int)fStack_224 + 0x2c);
    piVar11 = *(int **)((int)fStack_224 + 0x24);
  }
  pfVar9 = (float *)(**(code **)(*piVar11 + 0x20))();
  fStack_1b0 = pfVar9[3] - *pfVar9;
  if (fStack_1b0 < pfVar9[5] - pfVar9[2]) {
    fStack_1b0 = pfVar9[5] - pfVar9[2];
  }
  fStack_17c = pfVar9[4] - pfVar9[1];
  iVar14 = *DAT_00a7860c;
  uVar10 = (**(code **)(*param_1 + 0xd4))();
  piVar11 = (int *)(**(code **)(iVar14 + 0x2c))(uVar10);
  fVar12 = (float)FUN_00722910();
  iVar14 = *piVar11;
  piVar13 = (int *)(**(code **)(*param_1 + 0xdc))();
  uVar10 = (**(code **)(iVar14 + 0x7c))();
  uStack_1c8 = FUN_00722b80(uVar10);
  *param_8 = 1.0;
  *param_5 = -1;
  fStack_128 = 0.0;
  pfStack_124 = (float *)0x0;
  fStack_120 = 0.0;
  piStack_218 = (int *)0x0;
  piVar11 = param_1;
  (**(code **)(*DAT_00a89fb8 + 0x14))(param_1,&puStack_12c);
  puStack_20c = puStack_130;
  do {
    while( true ) {
      if (puStack_20c == puStack_12c) {
        iVar14 = *param_5;
        if (puStack_130 != (uint *)0x0) {
          FUN_0045bb60(puStack_130);
        }
        return iVar14 != -1;
      }
      uVar8 = *puStack_20c & 0xffff;
      if ((uVar8 == 0) ||
         (puVar17 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar8 * 8),
         *(short *)((int)puVar17 + 6) != (short)(*puStack_20c >> 0x10))) {
        piVar21 = (int *)0x0;
      }
      else {
        piVar21 = (int *)*puVar17;
      }
      piVar22 = piVar21;
      iVar14 = (**(code **)(*(int *)piVar21[8] + 0x10))();
      (**(code **)(**(int **)(iVar14 + 0x4c) + 0x14))();
      if ((((((*(byte *)(piVar21 + 4) & 1) != 0) && (((uint)piVar21[4] >> 1 & 1) != 0)) &&
           (piVar21 + 9 != (int *)0x0)) &&
          ((piVar21[9] != 0 && (iVar14 = piVar21[10], iVar14 != 0)))) &&
         ((param_3 == 0 || (*(int *)(param_3 + 0x20) != piVar21[8])))) break;
LAB_0077aefb:
      puStack_20c = puStack_20c + 1;
    }
    pfVar9 = (float *)(**(code **)(*piVar21 + 0x18))();
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    fStack_224 = pfVar9[2];
    pfVar9 = (float *)(**(code **)(*piStack_234 + 0x18))();
    fStack_208 = *param_2 - *pfVar9;
    fStack_204 = param_2[1] - pfVar9[1];
    fStack_200 = param_2[2] - pfVar9[2];
    pfVar9 = (float *)(**(code **)(*piStack_234 + 0x18))();
    fVar3 = fVar1 - *pfVar9;
    fVar4 = fVar2 - pfVar9[1];
    fVar5 = fStack_224 - pfVar9[2];
    pfVar9 = (float *)(fVar4 * fStack_204 + fVar5 * fStack_200 + fVar3 * fStack_208);
    if ((param_4 == '\0') &&
       (SQRT(fStack_208 * fStack_208 + fStack_204 * fStack_204 + fStack_200 * fStack_200) *
        _DAT_008c4220 < (float)pfVar9 / SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3)))
    goto LAB_0077aefb;
    unaff_EDI = (int *)((uint)unaff_EDI & 0xffffff);
    (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0);
    iVar15 = FUN_007a7020();
    if (iVar15 != 0) {
      pfStack_194 = (float *)(**(code **)(*piVar21 + 0x24))();
      uVar8 = 0;
      (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0);
      iVar15 = FUN_007a7020();
      piVar21 = piVar13;
      if (iVar15 != 0) {
        uStack_18c = FUN_0040caf0(0);
        uStack_19c = FUN_0040caf0(2);
        fStack_160 = (float)FUN_0040caf0(0);
        piStack_234 = (int *)FUN_0040caf0(2);
        do {
          uVar10 = 0;
          (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0,uVar8);
          pfVar16 = (float *)FUN_007a7080(uVar10);
          piStack_220 = (int *)*pfVar16;
          fStack_21c = pfVar16[1];
          piStack_218 = (int *)pfVar16[2];
          uVar10 = 0;
          (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0,uVar8);
          puVar17 = (undefined4 *)FUN_007a7090(uVar10);
          uStack_184 = *puVar17;
          uStack_180 = puVar17[1];
          fStack_17c = (float)puVar17[2];
          FUN_00503b10(&fStack_224);
          FUN_0054f260(&uStack_184);
          fStack_224 = -fStack_224;
          piStack_220 = (int *)-(float)piStack_220;
          fStack_21c = -fStack_21c;
          fStack_208 = *pfStack_194;
          fStack_204 = *pfStack_1a4;
          fStack_1f4 = *pfStack_168;
          fStack_1f0 = *pfVar9;
          FUN_0064fa10();
          piVar6 = DAT_00a89cd8;
          afStack_1c4[1] = 0.0;
          afStack_1c4[2] = 0.0;
          fStack_164 = fStack_208 + fStack_208 + fStack_1f4;
          fStack_160 = fStack_204 + fStack_204 + fStack_1f0;
          fStack_1b0 = fStack_208 * _DAT_008c4220 + fStack_1f4;
          fStack_1ac = fStack_204 * _DAT_008c4220 + fStack_1f0;
          fStack_118 = fStack_1b0;
          fStack_114 = fStack_1ac;
          fStack_f8 = fStack_164;
          fStack_f4 = fStack_160;
          iVar15 = (**(code **)(**(int **)(*(int *)((int)fVar2 + 4) + 0x20) + 0x94))(2);
          cVar7 = (**(code **)(*piVar6 + 0x54))
                            (*(undefined4 *)(*(int *)(iVar15 + 0x14) + 4),&fStack_11c,&uStack_fc,
                             afStack_1c4);
          if (cVar7 != '\0') {
            piVar22 = (int *)CONCAT13(1,(int3)piVar22);
            pfVar16 = (float *)FUN_0040caf0(1);
            fStack_148 = *pfVar16;
            puVar17 = (undefined4 *)FUN_0040caf0(0);
            uStack_1e4 = *puVar17;
            fStack_1e0 = 0.0;
            fStack_1dc = fStack_148;
            break;
          }
          uVar8 = uVar8 + 1;
          (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0);
          uVar18 = FUN_007a7020();
        } while (uVar8 < uVar18);
      }
    }
    (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0);
    FUN_007a7020();
    cStack_245 = (char)((uint)piVar13 >> 0x18);
    fStack_1dc = 1.0;
    if (cStack_245 == '\0') {
      fStack_1fc = (float)piStack_234 - *param_2;
      fStack_1f8 = fVar12 - param_2[1];
      fStack_1f4 = fVar1 - param_2[2];
      fStack_158 = fStack_1fc;
      fStack_154 = fStack_1f8;
      fStack_150 = fStack_1f4;
      fStack_84 = fStack_1f4;
      FUN_0040e2d0();
      fVar20 = (float10)(**(code **)(*unaff_EDI + 0x24))();
      fVar20 = fVar20 * (float10)_DAT_008d1e28;
      fStack_c8 = (float)((float10)fStack_1f8 * fVar20);
      fStack_c4 = (float)((float10)fStack_1f4 * fVar20);
      fStack_148 = (float)((float10)fStack_1fc * fVar20 + (float10)(float)piStack_234);
      fStack_144 = fStack_c8 + fVar12;
      fStack_140 = fStack_c4 + fVar1;
      fStack_120 = fStack_148;
      fStack_11c = fStack_144;
      fStack_118 = fStack_140;
      fVar20 = (float10)(**(code **)(*unaff_EDI + 0x24))();
      fVar20 = fVar20 + fVar20;
      fStack_bc = (float)((float10)fStack_1f8 * fVar20);
      fStack_b8 = (float)((float10)fStack_1f4 * fVar20);
      puStack_170 = (uint *)(float)((float10)fStack_1fc * fVar20 + (float10)(float)piStack_234);
      fStack_16c = fStack_bc + fVar12;
      pfStack_168 = (float *)(fStack_b8 + fVar1);
      uStack_1b4 = 0;
      fStack_1b0 = 0.0;
      puStack_12c = puStack_170;
      fStack_128 = fStack_16c;
      pfStack_124 = pfStack_168;
      pfVar16 = (float *)FUN_0040caf0(2);
      fStack_188 = *pfVar16;
      puVar17 = (undefined4 *)FUN_0040caf0(0);
      uStack_fc = *puVar17;
      fStack_f8 = fStack_188;
      puVar17 = (undefined4 *)FUN_0040caf0(2);
      pfStack_1a4 = (float *)*puVar17;
      puVar17 = (undefined4 *)FUN_0040caf0(0);
      uStack_10c = *puVar17;
      pfStack_108 = pfStack_1a4;
      iVar15 = (**(code **)(**(int **)(*(int *)((int)fStack_224 + 4) + 0x20) + 0x94))(2);
      cVar7 = (**(code **)(*piVar11 + 0x54))
                        (*(undefined4 *)(*(int *)(iVar15 + 0x14) + 4),auStack_110,&uStack_100,
                         auStack_1b8);
      if (cVar7 == '\0') goto LAB_0077aefb;
      puVar17 = (undefined4 *)FUN_0040caf0(1);
      pfStack_194 = (float *)*puVar17;
      pfVar16 = (float *)FUN_0040caf0(0);
      fStack_1e0 = *pfVar16;
      pfStack_1d8 = pfStack_194;
      fStack_1dc = 0.0;
      pfVar16 = (float *)(**(code **)(*unaff_EDI + 0x20))();
      unaff_EDI = (int *)(pfVar16[3] - *pfVar16);
      if ((param_9 != '\0') && (pfStack_1d8 != (float *)0x0)) {
        unaff_EDI = (int *)*pfStack_1d8;
        uStack_104 = 0;
        uStack_100 = 0;
        afStack_1c4[0] = 0.0;
        afStack_1c4[1] = 0.0;
        uVar10 = (**(code **)(*param_1 + 0xd4))();
        pfVar16 = pfStack_1d8;
        uVar10 = (*(code *)unaff_EDI[2])(uVar10);
        FUN_0071c3b0(uVar10);
        FUN_0071c3b0(pfVar16 + 0x45);
        puVar17 = (undefined4 *)FUN_0079fc20(&pfStack_108);
        afStack_1c4[0] = (float)puVar17[1];
        uStack_1c8 = *puVar17;
        FUN_005fcfb0(pfVar9);
        uVar10 = (**(code **)(*piVar21 + 0x24))();
        FUN_006639a0(uVar10);
        FUN_006637e0(auStack_b4);
        FUN_00663620(auStack_98);
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        puVar17 = (undefined4 *)FUN_0040caf0(2);
        uStack_18c = *puVar17;
        puVar17 = (undefined4 *)FUN_0040caf0(0);
        uStack_d4 = *puVar17;
        uStack_d0 = uStack_18c;
        puVar17 = (undefined4 *)FUN_0040caf0(2);
        uStack_184 = *puVar17;
        puVar17 = (undefined4 *)FUN_0040caf0(0);
        uStack_dc = *puVar17;
        uStack_d8 = uStack_184;
        cVar7 = FUN_0079fc70(&uStack_dc,&uStack_d4,&uStack_e4,&uStack_ec);
        if (cVar7 == '\0') {
          fStack_1dc = 0.0;
        }
      }
    }
    pfVar16 = (float *)(**(code **)(*piVar21 + 0x18))();
    pfVar19 = (float *)(**(code **)((int)*pfVar9 + 0x18))();
    fStack_1d4 = *pfVar16 - *pfVar19;
    fStack_1d0 = pfVar16[1] - pfVar19[1];
    fStack_1cc = pfVar16[2] - pfVar19[2];
    iVar14 = (**(code **)(**(int **)(*(int *)(iVar14 + 4) + 0x20) + 0x94))(0);
    piVar21 = piStack_218;
    piVar11 = (int *)((*(float *)(*(int *)(iVar14 + 8) + 8) /
                      SQRT(fStack_1d4 * fStack_1d4 +
                           fStack_1d0 * fStack_1d0 + (float)pfStack_1d8 * (float)pfStack_1d8)) *
                      fStack_1e0 * (float)piVar11);
    cVar7 = (**(code **)(*param_1 + 0x74))(*piStack_218,uStack_178);
    if (cVar7 != '\0') {
      iVar14 = (**(code **)(*param_1 + 0xe0))();
      piVar22 = (int *)(*(float *)(iVar14 + 8) * (float)piVar22);
    }
    if ((float)piVar22 <= (float)piStack_220) {
      if ((float)piVar22 <= _DAT_008c41ac) goto LAB_0077aefb;
      *param_8 = (((float)piVar22 / (float)piStack_220) * _DAT_008d6434 + _DAT_008c53c8) * *param_8;
      puStack_20c = puStack_20c + 1;
    }
    else {
      *param_5 = *piVar21;
      *param_6 = fStack_1e0;
      param_6[1] = fStack_1dc;
      param_6[2] = (float)pfStack_1d8;
      *param_7 = pfVar9;
      *param_8 = *param_8 * _DAT_0093751c;
      puStack_20c = puStack_20c + 1;
      piStack_220 = piVar22;
    }
  } while( true );
}


