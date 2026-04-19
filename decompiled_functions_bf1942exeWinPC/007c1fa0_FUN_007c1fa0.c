// Function: FUN_007c1fa0
// Address: 007c1fa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c1fa0(int *param_1,undefined4 param_2,float *param_3,float param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float *pfVar12;
  float unaff_EBX;
  float fVar13;
  int *piVar14;
  uint uVar15;
  float unaff_EBP;
  float unaff_ESI;
  ushort *puVar16;
  float10 fVar17;
  ushort *puStack_1c8;
  undefined4 *puStack_1c4;
  int *piStack_1c0;
  undefined4 *puStack_1bc;
  float fStack_1b8;
  float *pfStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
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
  int *piStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float *pfStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int *local_138;
  int *piStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 *puStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 *puStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 auStack_d0 [4];
  float *pfStack_cc;
  int iStack_c8;
  uint uStack_c4;
  undefined1 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  int *piStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 *puStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 *puStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  local_138 = (int *)FUN_00509020();
  piVar2 = (int *)FUN_005090c0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    fStack_15c = (float)(**(code **)(*piVar2 + 0x10))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0xc))(iVar3 + -1);
    }
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)param_1[0x13] + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,pbVar4);
    fStack_1b8 = (float)(**(code **)(*piVar2 + 0x20))();
    uVar5 = (**(code **)(*piVar2 + 0x18))();
    piStack_160 = (int *)(**(code **)(*piVar2 + 0x24))();
    pfStack_1b4 = (float *)(**(code **)(*piVar2 + 0x1c))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0xc))(fStack_15c);
    }
    if ((uVar5 != 0) && (fStack_1b8 != 0.0)) {
      iVar3 = (**(code **)(*param_1 + 0x3c))();
      fStack_14c = *(float *)(iVar3 + 0x30);
      fStack_148 = *(float *)(iVar3 + 0x34);
      fStack_144 = *(float *)(iVar3 + 0x38);
      if ((_DAT_008c41ac <= fStack_14c) &&
         ((((float)DAT_00a89914 < fStack_14c == ((float)DAT_00a89914 == fStack_14c) &&
           (_DAT_008c41ac <= fStack_144)) &&
          ((float)DAT_00a8990c < fStack_144 == ((float)DAT_00a8990c == fStack_144))))) {
        piStack_134 = (int *)0x0;
        if (DAT_00a8bc94 != (int *)0x0) {
          piStack_134 = (int *)(**(code **)(*DAT_00a8bc94 + 8))(local_138);
        }
        piVar2 = piStack_134;
        pfVar6 = (float *)(**(code **)(*param_1 + 0x3c))();
        if (piVar2 == (int *)0x0) {
          fStack_15c = 0.0;
          puStack_1c8 = (ushort *)0x0;
          local_138 = (int *)0x0;
        }
        else {
          puStack_1c8 = (ushort *)(**(code **)(*piVar2 + 0x20))();
          local_138 = (int *)(**(code **)(*piVar2 + 0x24))();
          fStack_15c = (float)(**(code **)(*piVar2 + 0x1c))();
        }
        fStack_1b0 = 0.0;
        fStack_1ac = 0.0;
        fStack_1a8 = 0.0;
        fStack_1a4 = 0.0;
        fStack_1a0 = 0.0;
        fStack_19c = 0.0;
        FUN_007bfb30();
        pfStack_cc = (float *)0x0;
        iStack_c8 = 0;
        uStack_c4 = 0;
        puStack_1c4 = (undefined4 *)*pfStack_1b4;
        piStack_1c0 = (int *)pfStack_1b4[1];
        puStack_1bc = (undefined4 *)pfStack_1b4[2];
        puStack_e8 = puStack_1c4;
        piStack_e4 = piStack_1c0;
        puStack_e0 = puStack_1bc;
        if (1 < uVar5) {
          puVar7 = (undefined4 *)FUN_0040caf0(2);
          puStack_8c = (undefined4 *)FUN_0040caf0(1);
          puStack_78 = (undefined4 *)FUN_0040caf0(0);
          puStack_100 = (undefined4 *)FUN_0040caf0(2);
          puStack_13c = (undefined4 *)FUN_0040caf0(1);
          puStack_140 = (undefined4 *)FUN_0040caf0(0);
          pfVar12 = pfStack_1b4 + 5;
          iVar3 = uVar5 - 1;
          do {
            fVar17 = (float10)FUN_005829a0(*puVar7,pfVar12[1]);
            piStack_fc = (int *)(float)fVar17;
            fVar17 = (float10)FUN_005829a0(*puStack_8c,*pfVar12);
            piStack_ec = (int *)(float)fVar17;
            fVar17 = (float10)FUN_005829a0(*puStack_78,pfVar12[-1]);
            puStack_1c4 = (undefined4 *)(float)fVar17;
            piStack_1c0 = piStack_ec;
            puStack_1bc = piStack_fc;
            fVar17 = (float10)FUN_004966c0(*puStack_100,pfVar12[1]);
            piStack_ec = (int *)(float)fVar17;
            fVar17 = (float10)FUN_004966c0(*puStack_13c,*pfVar12);
            piStack_fc = (int *)(float)fVar17;
            fVar17 = (float10)FUN_004966c0(*puStack_140,pfVar12[-1]);
            puStack_e8 = (undefined4 *)(float)fVar17;
            piStack_e4 = piStack_fc;
            puStack_e0 = piStack_ec;
            pfVar12 = pfVar12 + 4;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        FUN_007bfd90(&puStack_1c4,&puStack_e8);
        fVar13 = fStack_15c;
        if (puStack_1c8 != (ushort *)0x0) {
          puVar16 = (ushort *)(local_138 + 1);
          do {
            pfVar12 = (float *)((uint)puVar16[-2] * 0x10 + (int)fVar13);
            fStack_194 = *pfVar12;
            fStack_190 = pfVar12[1];
            fStack_18c = pfVar12[2];
            pfVar12 = (float *)((uint)puVar16[-1] * 0x10 + (int)fVar13);
            fStack_188 = *pfVar12;
            fStack_130 = fStack_188 - fStack_194;
            fStack_184 = pfVar12[1];
            fStack_180 = pfVar12[2];
            fStack_12c = fStack_184 - fStack_190;
            pfVar12 = (float *)((uint)*puVar16 * 0x10 + (int)fVar13);
            fStack_17c = *pfVar12;
            fStack_178 = pfVar12[1];
            fStack_174 = pfVar12[2];
            fStack_128 = fStack_180 - fStack_18c;
            fStack_124 = fStack_17c - fStack_194;
            fStack_120 = fStack_178 - fStack_190;
            puStack_11c = (undefined4 *)(fStack_174 - fStack_18c);
            pfVar12 = (float *)FUN_0065b1c0(&fStack_130);
            fStack_16c = pfVar12[1];
            fStack_170 = *pfVar12;
            fStack_168 = pfVar12[2];
            FUN_0040e2d0();
            fStack_164 = -(fStack_170 * fStack_194 +
                          fStack_168 * fStack_18c + fStack_16c * fStack_190);
            FUN_007c1070(&fStack_194);
            puVar16 = puVar16 + 4;
            puStack_1c8 = (ushort *)((int)puStack_1c8 + -1);
          } while (puStack_1c8 != (ushort *)0x0);
        }
        fStack_84 = 0.0;
        fStack_80 = 0.0;
        fStack_7c = 0.0;
        if (fStack_1b8 != 0.0) {
          puStack_1c8 = (ushort *)((int)piStack_160 + 2);
          do {
            if (puStack_1c8[2] != 99) {
              pfVar12 = pfStack_1b4 + (uint)puStack_1c8[-1] * 4;
              fStack_194 = *pfVar12;
              fStack_190 = pfVar12[1];
              fStack_18c = pfVar12[2];
              pfVar12 = pfStack_1b4 + (uint)*puStack_1c8 * 4;
              fStack_188 = *pfVar12;
              fStack_184 = pfVar12[1];
              fStack_180 = pfVar12[2];
              fStack_114 = fStack_184 - fStack_190;
              pfVar12 = pfStack_1b4 + (uint)puStack_1c8[1] * 4;
              fStack_17c = *pfVar12;
              fStack_178 = pfVar12[1];
              fStack_174 = pfVar12[2];
              puStack_110 = (undefined1 *)(fStack_180 - fStack_18c);
              fStack_158 = fStack_17c - fStack_194;
              fStack_154 = fStack_178 - fStack_190;
              pfStack_150 = (float *)(fStack_174 - fStack_18c);
              fStack_170 = fStack_154 * (float)puStack_110 - (float)pfStack_150 * fStack_114;
              fStack_16c = (float)pfStack_150 * (fStack_188 - fStack_194) -
                           (float)puStack_110 * fStack_158;
              fStack_168 = fStack_114 * fStack_158 - fStack_154 * (fStack_188 - fStack_194);
              fStack_9c = fStack_168;
              FUN_0040e2d0();
              fVar13 = local_198;
              uVar5 = 0;
              fStack_164 = -(fStack_170 * fStack_194 +
                            fStack_168 * fStack_18c + fStack_16c * fStack_190);
              if (piStack_134 == (int *)0x0) {
                if (0 < (int)param_4) {
                  do {
                    fStack_14c = fStack_17c - (float)puStack_1c4;
                    fStack_148 = fStack_178 - (float)piStack_1c0;
                    fStack_144 = fStack_174 - (float)puStack_1bc;
                    fStack_124 = fStack_188 - (float)puStack_1c4;
                    fStack_120 = fStack_184 - (float)piStack_1c0;
                    puStack_11c = (undefined4 *)(fStack_180 - (float)puStack_1bc);
                    fStack_10c = fStack_194 - (float)puStack_1c4;
                    fStack_108 = fStack_190 - (float)piStack_1c0;
                    fStack_104 = fStack_18c - (float)puStack_1bc;
                    fStack_130 = fStack_14c;
                    fStack_12c = fStack_148;
                    fStack_128 = fStack_144;
                    fStack_f8 = fStack_124;
                    fStack_f4 = fStack_120;
                    puStack_f0 = puStack_11c;
                    fStack_dc = fStack_10c;
                    fStack_d8 = fStack_108;
                    fStack_d4 = fStack_104;
                    cVar1 = FUN_007c08a0(&fStack_130,param_3[uVar5],&fStack_1b0,&fStack_1a4);
                    if (cVar1 != '\0') {
                      fStack_1b0 = (float)puStack_1c4 + fStack_1b0;
                      fStack_1ac = (float)piStack_1c0 + fStack_1ac;
                      fStack_1a8 = (float)puStack_1bc + fStack_1a8;
                      fStack_1a4 = (float)puStack_1c4 + fStack_1a4;
                      fStack_1a0 = (float)piStack_1c0 + fStack_1a0;
                      fStack_19c = (float)puStack_1bc + fStack_19c;
                      if ((*(byte *)((int)fVar13 + 4) & 0x10) != 0) {
                        FUN_007bf660(&fStack_1b0,&fStack_1a4,1);
                      }
                      FUN_004f1550(&fStack_1b0);
                      FUN_004f1550(&fStack_1a4);
                      FUN_0054f260(&fStack_1b0);
                      FUN_0054f260(&fStack_1a4);
                      if ((*(byte *)((int)fVar13 + 4) & 4) != 0) {
                        FUN_007bfa40(&fStack_1b0,&fStack_1a4,param_5,1);
                      }
                    }
                    uVar5 = uVar5 + 1;
                  } while ((int)uVar5 < (int)param_4);
                }
              }
              else {
                for (; (pfStack_cc != (float *)0x0 &&
                       (uVar5 < (uint)((iStack_c8 - (int)pfStack_cc) / 0x34))); uVar5 = uVar5 + 1) {
                  cVar1 = FUN_007c1470(&fStack_1b0,&fStack_1a4);
                  fVar13 = local_198;
                  if (cVar1 != '\0') {
                    if ((*(byte *)((int)local_198 + 4) & 0x10) != 0) {
                      FUN_007bf660(&fStack_1b0,&fStack_1a4,1);
                    }
                    FUN_004f1550(&fStack_1b0);
                    FUN_004f1550(&fStack_1a4);
                    FUN_0054f260(&fStack_1b0);
                    FUN_0054f260(&fStack_1a4);
                    if ((*(byte *)((int)fVar13 + 4) & 4) != 0) {
                      FUN_007bfa40(&fStack_1b0,&fStack_1a4,param_5,1);
                    }
                  }
                }
              }
            }
            puStack_1c8 = puStack_1c8 + 4;
            fStack_1b8 = (float)((int)fStack_1b8 + -1);
          } while (fStack_1b8 != 0.0);
        }
        if (((param_5 == 0) && ((int *)param_1[0x16] != (int *)0x0)) &&
           (iVar3 = (**(code **)(*(int *)param_1[0x16] + 0x94))(0), iVar3 != 0)) {
          uVar5 = 0;
          iVar3 = FUN_007a7020();
          if (iVar3 != 0) {
            do {
              pfVar12 = &fStack_18c;
              iVar3 = 3;
              do {
                pfVar12[-2] = 0.0;
                pfVar12[-1] = 0.0;
                *pfVar12 = 0.0;
                pfVar12 = pfVar12 + 3;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
              pfVar12 = (float *)FUN_007a7060(uVar5,0);
              fStack_194 = *pfVar12;
              fStack_190 = pfVar12[1];
              fStack_18c = pfVar12[2];
              pfVar12 = (float *)FUN_007a7080(uVar5);
              fStack_170 = *pfVar12;
              fStack_16c = pfVar12[1];
              fStack_168 = pfVar12[2];
              fStack_164 = -(fStack_190 * fStack_16c +
                            fStack_18c * fStack_168 + fStack_194 * fStack_170);
              if (piStack_134 == (int *)0x0) {
                if (0 < (int)param_4) {
                  pfStack_1b4 = param_3;
                  fStack_1b8 = param_4;
                  do {
                    uVar15 = 2;
                    uVar8 = FUN_007a7040(uVar5);
                    if (2 < uVar8) {
                      do {
                        pfVar12 = (float *)FUN_007a7060(uVar5,uVar15 - 1);
                        fStack_190 = *pfVar12;
                        fStack_18c = pfVar12[1];
                        fStack_188 = pfVar12[2];
                        pfVar12 = (float *)FUN_007a7060(uVar5,uVar15);
                        fStack_18c = *pfVar12;
                        fStack_188 = pfVar12[1];
                        fStack_184 = pfVar12[2];
                        fStack_128 = fStack_18c - unaff_EBX;
                        pfStack_1b4 = (float *)0x0;
                        fStack_124 = fStack_188 - unaff_ESI;
                        fStack_1b0 = 0.0;
                        fStack_1ac = 0.0;
                        piStack_1c0 = (int *)0x0;
                        fStack_120 = fStack_184 - unaff_EBP;
                        puStack_1bc = (undefined4 *)0x0;
                        fStack_1b8 = 0.0;
                        piStack_134 = (int *)(local_198 - unaff_EBX);
                        fStack_130 = fStack_194 - unaff_ESI;
                        fStack_12c = fStack_190 - unaff_EBP;
                        puStack_140 = (undefined4 *)(fStack_1a4 - unaff_EBX);
                        puStack_13c = (undefined4 *)(fStack_1a0 - unaff_ESI);
                        local_138 = (int *)(fStack_19c - unaff_EBP);
                        uVar9 = *puStack_1c4;
                        piStack_ec = puStack_140;
                        puStack_e8 = puStack_13c;
                        piStack_e4 = local_138;
                        piStack_a8 = piStack_134;
                        fStack_a4 = fStack_130;
                        fStack_a0 = fStack_12c;
                        fStack_84 = fStack_128;
                        fStack_80 = fStack_124;
                        fStack_7c = fStack_120;
                        cVar1 = FUN_007c0800(uVar9,&pfStack_1b4);
                        if (cVar1 == '\0') {
                          cVar1 = FUN_007c0800(uVar9,&pfStack_1b4);
                          if (cVar1 != '\0') {
                            cVar1 = FUN_007c0800(uVar9,&piStack_1c0);
                            goto joined_r0x007c2fce;
                          }
                        }
                        else {
                          cVar1 = FUN_007c0800(uVar9,&piStack_1c0);
                          if (cVar1 == '\0') {
                            cVar1 = FUN_007c0800(uVar9,&piStack_1c0);
joined_r0x007c2fce:
                            if (cVar1 == '\0') goto LAB_007c30ea;
                          }
                          pfStack_1b4 = (float *)((float)pfStack_1b4 + unaff_EBX);
                          fStack_1b0 = fStack_1b0 + unaff_ESI;
                          fStack_1ac = fStack_1ac + unaff_EBP;
                          piStack_1c0 = (int *)((float)piStack_1c0 + unaff_EBX);
                          puStack_1bc = (undefined4 *)((float)puStack_1bc + unaff_ESI);
                          fStack_1b8 = fStack_1b8 + unaff_EBP;
                          if ((*(byte *)((int)fStack_1a8 + 4) & 0x10) != 0) {
                            puStack_110 = auStack_d0;
                            uStack_c0 = 0;
                            fStack_170 = (float)FUN_00804af0();
                            pfStack_150 = (float *)FUN_00804af0();
                            fStack_14c = (float)FUN_00804af0();
                            uVar9 = FUN_00804af0();
                            FUN_007beeb0(uVar9,fStack_14c,pfStack_150,fStack_170);
                          }
                          FUN_0054f260(&pfStack_1b4);
                          FUN_0054f260(&piStack_1c0);
                          if ((*(byte *)((int)fStack_1a8 + 4) & 4) != 0) {
                            FUN_007bfa40(&pfStack_1b4,&piStack_1c0,0,0);
                          }
                        }
LAB_007c30ea:
                        uVar15 = uVar15 + 1;
                        uVar8 = FUN_007a7040(uVar5);
                      } while (uVar15 < uVar8);
                    }
                    pfStack_1b4 = pfStack_1b4 + 1;
                    fStack_1b8 = (float)((int)fStack_1b8 + -1);
                  } while (fStack_1b8 != 0.0);
                }
              }
              else {
                fStack_15c = 0.0;
                iVar3 = (**(code **)(*piStack_134 + 0x20))();
                if (iVar3 != 0) {
                  pfStack_1b4 = pfStack_cc;
                  do {
                    fVar13 = 2.8026e-45;
                    fStack_1b8 = 2.8026e-45;
                    uVar8 = FUN_007a7040(uVar5);
                    if (2 < uVar8) {
                      do {
                        pfVar12 = (float *)FUN_007a7060(uVar5,(int)fVar13 - 1);
                        fStack_194 = *pfVar12;
                        fStack_190 = pfVar12[1];
                        fStack_18c = pfVar12[2];
                        pfVar12 = (float *)FUN_007a7060(uVar5,fVar13);
                        fStack_190 = *pfVar12;
                        fStack_18c = pfVar12[1];
                        fStack_188 = pfVar12[2];
                        uStack_70 = 0;
                        uStack_6c = 0;
                        uStack_68 = 0;
                        uStack_58 = 0;
                        uStack_54 = 0;
                        uStack_50 = 0;
                        cVar1 = FUN_007c1470(&uStack_70,&uStack_58);
                        if ((cVar1 != '\0') && ((*(byte *)((int)fStack_1ac + 4) & 4) != 0)) {
                          pfVar12 = (float *)FUN_007a7090(uVar5);
                          fStack_16c = *pfVar12;
                          fStack_168 = pfVar12[1];
                          fStack_164 = pfVar12[2];
                          pfStack_150 = &fStack_d4;
                          uStack_c4 = uStack_c4 & 0xffffff00;
                          fStack_64 = fStack_16c + fStack_184;
                          fStack_5c = fStack_164 + fStack_17c;
                          uVar9 = FUN_00804af0();
                          fStack_174 = (float)FUN_00804af0();
                          fStack_154 = (float)FUN_00804af0();
                          uVar10 = FUN_00804af0();
                          FUN_007beeb0(uVar10,fStack_154,fStack_174,uVar9);
                          piStack_160 = (int *)(fStack_184 * *pfVar6 +
                                               fStack_180 * pfVar6[4] + fStack_17c * pfVar6[8]);
                          fStack_15c = fStack_184 * pfVar6[1] +
                                       fStack_180 * pfVar6[5] + fStack_17c * pfVar6[9];
                          fStack_158 = fStack_184 * pfVar6[2] +
                                       fStack_180 * pfVar6[6] + fStack_17c * pfVar6[10];
                          FUN_0054f260(&fStack_16c);
                          fStack_120 = fStack_16c - (float)piStack_160;
                          puStack_11c = (undefined4 *)(fStack_168 - fStack_15c);
                          fStack_118 = fStack_164 - fStack_158;
                          fStack_10c = (float)piStack_160 + fStack_16c;
                          fStack_108 = fStack_15c + fStack_168;
                          fStack_104 = fStack_158 + fStack_164;
                          fStack_b8 = fStack_10c;
                          fStack_b4 = fStack_108;
                          fStack_b0 = fStack_104;
                          fStack_7c = fStack_120;
                          puStack_78 = puStack_11c;
                          fStack_74 = fStack_118;
                          FUN_007bfa40(&fStack_b8,&fStack_7c,0,0);
                          fVar13 = unaff_EBP;
                        }
                        fVar13 = (float)((int)fVar13 + 1);
                        fVar11 = (float)FUN_007a7040(uVar5);
                        unaff_EBP = fVar13;
                      } while ((uint)fVar13 < (uint)fVar11);
                    }
                    fStack_1b8 = (float)((int)fStack_1b8 + 0x34);
                    piVar14 = (int *)((int)piStack_160 + 1);
                    piStack_160 = piVar14;
                    piVar2 = (int *)(**(code **)(*local_138 + 0x20))();
                  } while (piVar14 < piVar2);
                }
              }
              uVar5 = uVar5 + 1;
              uVar8 = FUN_007a7020();
            } while (uVar5 < uVar8);
          }
        }
        if ((*(byte *)((int)local_198 + 4) & 0x10) != 0) {
          (**(code **)(*(int *)param_1[0x13] + 0x14))();
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&fStack_194,"ObjectImages/");
          uVar9 = std::operator+(abStack_1c,pbVar4);
          FUN_007be5c0(uVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&fStack_194);
        }
        if ((*(byte *)((int)local_198 + 4) & 8) != 0) {
          piStack_160 = param_1;
          FUN_0048c140(&piStack_160);
        }
        if (fStack_84 != 0.0) {
          FUN_0045bb60(fStack_84);
        }
        FUN_0045bb60(fStack_b4);
        if (pfStack_cc != (float *)0x0) {
          FUN_0045bb60(pfStack_cc);
        }
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  }
  return;
}


