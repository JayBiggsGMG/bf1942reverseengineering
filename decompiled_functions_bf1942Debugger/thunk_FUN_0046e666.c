/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e666
 * Entry: 0040bc53
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0046ef3e) */
/* WARNING: Removing unreachable block (ram,0x0046ef1b) */
/* WARNING: Removing unreachable block (ram,0x0046eef5) */
/* WARNING: Removing unreachable block (ram,0x0046ee49) */
/* WARNING: Removing unreachable block (ram,0x0046ed82) */
/* WARNING: Removing unreachable block (ram,0x0046edcd) */
/* WARNING: Removing unreachable block (ram,0x0046ee6f) */
/* WARNING: Removing unreachable block (ram,0x0046eda8) */

void thunk_FUN_0046e666(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  char *in_ECX;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float10 fVar14;
  char acStack_230 [128];
  undefined4 auStack_1b0 [12];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 auStack_170 [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  int iStack_94;
  int iStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  char *pcStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 *puStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  uint uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  int *piStack_10;
  float fStack_c;
  int *piStack_8;
  
  if (DAT_00c285dc != (int *)0x0) {
    pcStack_40 = in_ECX;
    iVar3 = (**(code **)(*param_3 + 0x5c))();
    iStack_94 = param_1[0x2b];
    fStack_58 = *(float *)(iVar3 + 0x30);
    fStack_54 = *(float *)(iVar3 + 0x34);
    fStack_50 = *(float *)(iVar3 + 0x38);
    if (*in_ECX == '\0') {
      iStack_90 = (**(code **)(*DAT_00c285dc + 0x2c))();
      puVar5 = *(undefined4 **)(iStack_90 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        puStack_30 = (undefined4 *)0x0;
      }
      else {
        puStack_30 = (undefined4 *)*puVar5;
      }
      if (puStack_30 != puVar5) {
        do {
          piVar8 = (int *)thunk_FUN_004204e0();
          piStack_8 = piVar8;
          if ((piVar8 != param_1) && (*(char *)((int)piVar8 + 0xa9) != '\0')) {
            piVar12 = (int *)(**(code **)(*piVar8 + 0x38))();
            uStack_28 = (double)CONCAT44(piVar12,(undefined4)uStack_28);
            if ((piVar12 != (int *)0x0) && ((*(byte *)(piVar12 + 1) & 1) == 0)) {
              iVar3 = (**(code **)(*piVar12 + 0x3c))();
              uStack_ac = *(undefined4 *)(iVar3 + 0x30);
              uStack_a8 = *(undefined4 *)(iVar3 + 0x34);
              fStack_a4 = *(float *)(iVar3 + 0x38);
              pfVar4 = (float *)thunk_FUN_0046e4f4(auStack_f0,&uStack_ac);
              fStack_3c = *pfVar4;
              fStack_38 = pfVar4[1];
              fStack_34 = pfVar4[2];
              fVar14 = (float10)thunk_FUN_004273e3();
              fStack_c = (float)fVar14;
              if ((char)piVar8[0x5c] == '\0') {
                if (fStack_c <= *(float *)(pcStack_40 + 0x10)) {
                  fVar1 = fStack_c * *(float *)(pcStack_40 + 0xc) * 0.1;
                  if ((float)piVar8[0x72] <= fVar1) {
                    fStack_2c = (float)piVar8[0x71];
                  }
                  else {
                    piVar8[0x72] = (int)fVar1;
                    fStack_2c = 1.0;
                    piVar8[0x71] = 0x3f800000;
                  }
                  if (piVar8[0x2b] == iStack_94) {
                    if (fStack_2c != 0.0) {
                      if (*(float *)(pcStack_40 + 8) < fStack_c) goto LAB_0046eae1;
                      thunk_FUN_0046df20();
                      uStack_20 = FUN_00921ea8();
                      thunk_FUN_0046df20();
                      uVar9 = FUN_00921ea8();
                      if (uVar9 <= uStack_20) goto LAB_0046eb5e;
                      goto LAB_0046eb5b;
                    }
                    if (fStack_c <= *(float *)(pcStack_40 + 8)) {
                      thunk_FUN_0046df20();
                      goto LAB_0046eafb;
                    }
                  }
                  else if (fStack_2c != 0.0) {
LAB_0046eae1:
                    thunk_FUN_0046df20();
LAB_0046eafb:
                    uVar9 = FUN_00921ea8();
LAB_0046eb5b:
                    uStack_20 = uVar9;
                    goto LAB_0046eb5e;
                  }
                }
              }
              else {
                uStack_20 = 0xff;
LAB_0046eb5e:
                fStack_64 = fStack_3c + fStack_58;
                fStack_60 = fStack_38 + fStack_54;
                fStack_5c = fStack_34 + fStack_50;
                fStack_c = *(float *)(&DAT_00bfbc90 + (piVar8[0x2b] % 3) * 4);
                fStack_1c = fStack_64;
                fStack_18 = fStack_60;
                fStack_14 = fStack_5c;
                piVar8 = (int *)thunk_FUN_004202ba();
                if (piVar8 != (int *)0x0) {
                  fStack_7c = 0.0;
                  fStack_78 = 0.0;
                  fStack_74 = 0.0;
                  (**(code **)(*piVar8 + 0x94))();
                  cVar2 = thunk_FUN_0046e1a8();
                  if (cVar2 == '\0') {
                    puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
                    iVar3 = *piVar8;
                    puVar13 = auStack_1b0;
                    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
                      *puVar13 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    puVar5 = (undefined4 *)(**(code **)(iVar3 + 0x94))();
                    uStack_180 = *puVar5;
                    uStack_17c = puVar5[1];
                    uStack_178 = puVar5[2];
                    puVar5 = (undefined4 *)(**(code **)(*uStack_28._4_4_ + 0x3c))();
                    uStack_88 = 0;
                    uStack_84 = 0;
                    puVar13 = auStack_170;
                    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                      *puVar13 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    uStack_80 = 0;
                    uStack_140 = uStack_88;
                    uStack_13c = uStack_84;
                    uStack_138 = 0;
                    thunk_FUN_0042aa27();
                    thunk_FUN_0042ab8a(auStack_1b0,auStack_170);
                    fStack_1c = fStack_100 + fStack_64;
                    fStack_18 = fStack_fc + fStack_18;
                    fStack_14 = fStack_f8 + fStack_14;
                  }
                }
                iVar3 = (**(code **)(*uStack_28._4_4_ + 0x3c))();
                fStack_70 = *(float *)(iVar3 + 0x10);
                fStack_6c = *(float *)(iVar3 + 0x14);
                fStack_68 = *(float *)(iVar3 + 0x18);
                fStack_98 = fStack_68 * 1.5;
                fStack_1c = fStack_70 * 1.5 + fStack_1c;
                fStack_18 = fStack_6c * 1.5 + fStack_18;
                fStack_14 = fStack_98 + fStack_14;
                fStack_4c = 0.0;
                fStack_48 = 0.0;
                fStack_44 = 0.0;
                cVar2 = FUN_0046e529();
                piVar8 = piStack_8;
                if (cVar2 != '\0') {
                  if ((*(int *)(DAT_00c1de90 + 0x6e4) != 0) && (piStack_8[0x2b] == param_1[0x2b])) {
                    (**(code **)(*piStack_8 + 0x44))();
                    cVar2 = thunk_FUN_004ab3b0();
                    if (cVar2 != '\0') {
                      fStack_c = 9.14768e-41;
                    }
                  }
                  if ((char)piVar8[0x5c] == '\0') {
                    if ((char)piVar8[0x62] != '\0') {
                      fVar14 = (float10)FUN_00602944();
                      uStack_28 = (double)fVar14;
                      FUN_00602944();
                      piStack_8 = (int *)FUN_00921ea8();
                      thunk_FUN_0046df6b((uStack_28 - (double)(int)piStack_8) * 6.283);
                      piStack_8 = (int *)((uint)fStack_c >> 0x10 & 0xff);
                      iVar3 = FUN_00921ea8();
                      piStack_8 = (int *)((uint)fStack_c >> 8 & 0xff);
                      uVar9 = FUN_00921ea8();
                      uVar9 = iVar3 << 8 | uVar9;
                      goto LAB_0046ef48;
                    }
                    if ((char)piVar8[0x66] != '\0') {
                      fVar14 = (float10)FUN_00602944();
                      uStack_28 = (double)fVar14;
                      FUN_00602944();
                      piStack_8 = (int *)FUN_00921ea8();
                      thunk_FUN_0046df6b((uStack_28 - (double)(int)piStack_8) * 6.283);
                      piStack_8 = (int *)((uint)fStack_c >> 0x10 & 0xff);
                      iVar3 = FUN_00921ea8();
                      piStack_8 = (int *)((uint)fStack_c >> 8 & 0xff);
                      uVar9 = FUN_00921ea8();
                      uVar9 = iVar3 << 8 | uVar9;
                      goto LAB_0046ef48;
                    }
                  }
                  else {
                    fVar14 = (float10)FUN_00602944();
                    uStack_28 = (double)fVar14;
                    FUN_00602944();
                    piStack_8 = (int *)FUN_00921ea8();
                    thunk_FUN_0046df6b((uStack_28 - (double)(int)piStack_8) * 6.283);
                    piStack_8 = (int *)((uint)fStack_c >> 0x10 & 0xff);
                    iVar3 = FUN_00921ea8();
                    piStack_8 = (int *)((uint)fStack_c >> 8 & 0xff);
                    uVar9 = FUN_00921ea8();
                    uVar9 = iVar3 << 8 | uVar9;
LAB_0046ef48:
                    piStack_8 = (int *)((uint)fStack_c & 0xff);
                    uVar10 = FUN_00921ea8();
                    fStack_c = (float)(uVar9 << 8 | uVar10);
                  }
                  iVar3 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))();
                  if (((iVar3 == 0x9493) && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0))
                     && (iVar3 = (**(code **)(*piVar8 + 0x38))(), *(int *)(iVar3 + 0x4c) != 0)) {
                    iVar3 = (**(code **)(*piVar8 + 0x38))();
                    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
                    if (((iVar3 != 0x9493) || (*(int *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88) != 3))
                       || (param_1[0x2b] != piVar8[0x2b])) goto LAB_0046f03c;
                    piVar12 = (int *)(**(code **)(*(int *)piVar8[0x26] + 0x24))();
                    if (piVar12 != (int *)0x0) {
                      fVar14 = (float10)(**(code **)(*piVar12 + 0x1c))();
                      piStack_8 = (int *)(float)fVar14;
                      (**(code **)(*piVar12 + 0x14))();
                      piStack_8c = (int *)FUN_00921ea8();
                    }
                    iVar3 = (**(code **)(*piVar8 + 0x18))();
                    piVar8 = piStack_8c;
                    if (*(uint *)(iVar3 + 0x18) < 0x10) {
                      iVar3 = iVar3 + 4;
                    }
                    else {
                      iVar3 = *(int *)(iVar3 + 4);
                    }
LAB_0046f021:
                    sprintf(acStack_230,"[%s] (%d%c)",iVar3,piVar8,0x25);
                  }
                  else {
LAB_0046f03c:
                    iVar3 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))();
                    if (((iVar3 == 0x9493) && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0))
                       && (iVar3 = (**(code **)(*piVar8 + 0x38))(), *(int *)(iVar3 + 0x4c) != 0)) {
                      iVar3 = (**(code **)(*piVar8 + 0x38))();
                      iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
                      if (((iVar3 != 0x9493) &&
                          (*(int *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88) == 4)) &&
                         (param_1[0x2b] == piVar8[0x2b])) {
                        piVar12 = (int *)(**(code **)(*piVar8 + 0x38))();
                        piVar12 = (int *)(**(code **)(*piVar12 + 0x24))();
                        if (piVar12 == (int *)0x0) {
                          (**(code **)(*piVar8 + 0x38))();
                          piVar12 = (int *)FUN_0057b6bd();
                          piVar12 = (int *)(**(code **)(*piVar12 + 0x24))(0xc4a4,0xc4a4);
                          if (piVar12 != (int *)0x0) {
                            fVar14 = (float10)(**(code **)(*piVar12 + 0x2c))();
                            piStack_8 = (int *)(float)fVar14;
                            fVar14 = (float10)(**(code **)(*piVar12 + 0x1c))();
                            piStack_10 = (int *)(float)(fVar14 - (float10)(float)piStack_8);
                            (**(code **)(*piVar12 + 0x14))();
                            goto LAB_0046f13a;
                          }
                        }
                        else {
                          fVar14 = (float10)(**(code **)(*piVar12 + 0x2c))();
                          piStack_8 = (int *)(float)fVar14;
                          fVar14 = (float10)(**(code **)(*piVar12 + 0x1c))();
                          piStack_10 = (int *)(float)(fVar14 - (float10)(float)piStack_8);
                          (**(code **)(*piVar12 + 0x14))();
LAB_0046f13a:
                          piStack_10 = (int *)FUN_00921ea8();
                        }
                        iVar3 = (**(code **)(*piVar8 + 0x18))();
                        piVar8 = piStack_10;
                        if (*(uint *)(iVar3 + 0x18) < 0x10) {
                          iVar3 = iVar3 + 4;
                        }
                        else {
                          iVar3 = *(int *)(iVar3 + 4);
                        }
                        goto LAB_0046f021;
                      }
                    }
                    iVar3 = (**(code **)(*piVar8 + 0x18))();
                    if (*(uint *)(iVar3 + 0x18) < 0x10) {
                      iVar3 = iVar3 + 4;
                    }
                    else {
                      iVar3 = *(int *)(iVar3 + 4);
                    }
                    sprintf(acStack_230,"[%s]",iVar3);
                  }
                  uVar6 = (**(code **)(*param_2 + 0x2c))();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_c8,acStack_230);
                  piStack_8 = (int *)(**(code **)(*param_2 + 0x1c))(abStack_c8);
                  uVar7 = FUN_00921ea8();
                  uStack_28 = (double)CONCAT44(uVar7,(undefined4)uStack_28);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_c8);
                  (**(code **)(*param_2 + 0x28))(uStack_20 << 0x18 | (uint)fStack_c);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_e4,acStack_230);
                  iVar3 = *param_2;
                  piStack_8 = (int *)FUN_00921ea8(abStack_e4);
                  (**(code **)(iVar3 + 0x10))((float)(int)uStack_28._4_4_,(float)(int)piStack_8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_e4);
                  (**(code **)(*param_2 + 0x28))(uVar6);
                }
              }
            }
          }
          puStack_30 = (undefined4 *)*puStack_30;
          in_ECX = pcStack_40;
        } while (puStack_30 != *(undefined4 **)(iStack_90 + 4));
      }
    }
    else {
      puStack_30 = (undefined4 *)(**(code **)(*DAT_00c285d4 + 0x8c))();
      piVar8 = (int *)**(int **)((int)puStack_30 + 4);
      if (piVar8 != *(int **)((int)puStack_30 + 4)) {
        fStack_70 = 0.0;
        fStack_6c = 0.0;
        fStack_68 = 0.0;
        do {
          iVar3 = thunk_FUN_004202ba();
          piVar12 = (int *)(-(uint)(iVar3 != 0) & iVar3 - 0x11cU);
          piStack_10 = piVar12;
          iVar3 = (**(code **)(*piVar12 + 0x3c))();
          fStack_3c = 0.0;
          uStack_a0 = *(undefined4 *)(iVar3 + 0x30);
          fStack_38 = 0.0;
          uStack_9c = *(undefined4 *)(iVar3 + 0x34);
          fStack_34 = 0.0;
          fStack_98 = *(float *)(iVar3 + 0x38);
          pfVar4 = (float *)thunk_FUN_0046e4f4(auStack_f0,&uStack_a0);
          fStack_64 = *pfVar4;
          fStack_60 = pfVar4[1];
          fStack_5c = pfVar4[2];
          fStack_4c = fStack_58 + fStack_64;
          fStack_48 = fStack_54 + fStack_60;
          fStack_44 = fStack_50 + fStack_5c;
          fStack_1c = fStack_4c;
          fStack_18 = fStack_48;
          fStack_14 = fStack_44;
          (**(code **)(piVar12[0x47] + 0x94))();
          cVar2 = thunk_FUN_0046e1a8();
          if (cVar2 == '\0') {
            puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
            puVar13 = auStack_170;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar13 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar5 = (undefined4 *)(**(code **)(piVar12[0x47] + 0x94))();
            uStack_140 = *puVar5;
            uStack_13c = puVar5[1];
            uStack_138 = puVar5[2];
            puVar5 = (undefined4 *)(**(code **)(*piVar12 + 0x3c))();
            uStack_88 = 0;
            uStack_84 = 0;
            puVar13 = auStack_1b0;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar13 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar13 = puVar13 + 1;
            }
            uStack_80 = 0;
            uStack_180 = uStack_88;
            uStack_17c = uStack_84;
            uStack_178 = 0;
            thunk_FUN_0042aa27();
            thunk_FUN_0042ab8a(auStack_170,auStack_1b0);
            fStack_1c = fStack_100 + fStack_4c;
            fStack_18 = fStack_fc + fStack_18;
            fStack_14 = fStack_f8 + fStack_14;
          }
          iVar3 = (**(code **)(piVar12[0x47] + 0x74))();
          piStack_8 = *(int **)(&DAT_00bfbca0 + (iVar3 % 3) * 4);
          iVar3 = (**(code **)(*piVar12 + 0x3c))();
          fStack_7c = *(float *)(iVar3 + 0x10);
          fStack_78 = *(float *)(iVar3 + 0x14);
          fStack_74 = *(float *)(iVar3 + 0x18);
          fStack_a4 = fStack_74 * 1.5;
          fStack_1c = fStack_7c * 1.5 + fStack_1c;
          fStack_18 = fStack_78 * 1.5 + fStack_18;
          fStack_14 = fStack_a4 + fStack_14;
          cVar2 = FUN_0046e529();
          if (cVar2 != '\0') {
            (**(code **)(*(int *)piStack_10[0x13] + 0x14))();
            sprintf(acStack_230,"[%s]");
            uVar6 = (**(code **)(*param_2 + 0x2c))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_e4,acStack_230);
            piStack_10 = (int *)(**(code **)(*param_2 + 0x1c))();
            uVar7 = FUN_00921ea8();
            uStack_28 = (double)CONCAT44(uVar7,(undefined4)uStack_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_e4);
            (**(code **)(*param_2 + 0x28))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_c8,acStack_230);
            iVar3 = *param_2;
            piStack_10 = (int *)FUN_00921ea8(abStack_c8);
            (**(code **)(iVar3 + 0x10))((float)(int)uStack_28._4_4_,(float)(int)piStack_10);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_c8);
            (**(code **)(*param_2 + 0x28))(uVar6);
          }
          thunk_FUN_0042936f();
          in_ECX = pcStack_40;
        } while (piVar8 != (int *)*(int *)((int)puStack_30 + 4));
      }
    }
    in_ECX[0x18] = '\x01';
  }
  return;
}


