// Function: FUN_00440920
// Address: 00440920


/* WARNING: Removing unreachable block (ram,0x0044143f) */
/* WARNING: Removing unreachable block (ram,0x00441419) */
/* WARNING: Removing unreachable block (ram,0x004413ef) */
/* WARNING: Removing unreachable block (ram,0x00441333) */
/* WARNING: Removing unreachable block (ram,0x00441256) */
/* WARNING: Removing unreachable block (ram,0x004412a9) */
/* WARNING: Removing unreachable block (ram,0x0044135e) */
/* WARNING: Removing unreachable block (ram,0x00441281) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00440920(char *param_1,int *param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar17;
  undefined4 *puVar18;
  float10 fVar19;
  int *unaff_retaddr;
  int *piStack_21c;
  int *piStack_210;
  float fStack_20c;
  float fStack_204;
  undefined4 *puStack_1f8;
  undefined4 uStack_1a0;
  float fStack_19c;
  int iStack_198;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_194 [4];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float fStack_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_184 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [44];
  float fStack_144;
  undefined4 auStack_140 [12];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 auStack_100 [12];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  char acStack_90 [8];
  char acStack_88 [8];
  char acStack_80 [128];
  
  if (DAT_0097d76c != (int *)0x0) {
    iVar7 = (**(code **)(*param_4 + 0x5c))();
    fVar1 = *(float *)(iVar7 + 0x30);
    fVar2 = *(float *)(iVar7 + 0x34);
    fVar3 = *(float *)(iVar7 + 0x38);
    iVar7 = param_2[0x2b];
    if (*param_1 == '\0') {
      iStack_198 = (**(code **)(*DAT_0097d76c + 0x2c))();
      puVar10 = *(undefined4 **)(iStack_198 + 4);
      if (puVar10 == (undefined4 *)0x0) {
        puStack_1f8 = (undefined4 *)0x0;
      }
      else {
        puStack_1f8 = (undefined4 *)*puVar10;
      }
      if (puStack_1f8 != puVar10) {
        do {
          piVar12 = (int *)FUN_00406a20();
          if ((((piVar12 == param_2) || (*(char *)((int)piVar12 + 0xa9) == '\0')) ||
              (piVar13 = (int *)(**(code **)(*piVar12 + 0x38))(), piVar13 == (int *)0x0)) ||
             ((*(byte *)(piVar13 + 1) & 1) != 0)) goto LAB_004417b8;
          iVar8 = (**(code **)(*piVar13 + 0x3c))();
          fVar4 = *(float *)(iVar8 + 0x30) - fVar1;
          fStack_204 = *(float *)(iVar8 + 0x34) - fVar2;
          fVar5 = *(float *)(iVar8 + 0x38) - fVar3;
          fVar4 = SQRT(fVar4 * fVar4 + fStack_204 * fStack_204 + fVar5 * fVar5);
          if ((char)piVar12[0x5c] != '\0') goto LAB_00440f8a;
          if (fVar4 <= *(float *)(param_1 + 0x10)) {
            fVar5 = fVar4 * *(float *)(param_1 + 0xc) * (float)_DAT_008d1a78;
            if ((float)piVar12[0x72] <= fVar5) {
              fStack_20c = (float)piVar12[0x71];
            }
            else {
              piVar12[0x72] = (int)fVar5;
              fStack_20c = 1.0;
              piVar12[0x71] = 0x3f800000;
            }
            if (piVar12[0x2b] == iVar7) {
              if (fStack_20c == _DAT_008c41ac) {
                if (*(float *)(param_1 + 8) < fVar4) goto LAB_004417b8;
                FUN_00440320();
                FUN_00804af0();
              }
              else {
                if (*(float *)(param_1 + 8) < fVar4) goto LAB_00440f07;
                FUN_00440320();
                FUN_00804af0();
                FUN_00440320();
                FUN_00804af0();
              }
            }
            else {
              if (fStack_20c == _DAT_008c41ac) goto LAB_004417b8;
LAB_00440f07:
              FUN_00440320();
              FUN_00804af0();
            }
LAB_00440f8a:
            uVar14 = *(uint *)(&DAT_00957614 + (piVar12[0x2b] % 3) * 4);
            piStack_21c = (int *)FUN_00406840();
            if (piStack_21c != (int *)0x0) {
              uStack_190 = 0;
              uStack_18c = 0;
              fStack_188 = 0.0;
              (**(code **)(*piStack_21c + 0x94))();
              cVar6 = FUN_004404f0();
              if (cVar6 != '\0') {
                puVar10 = (undefined4 *)FUN_00403db0();
                puVar18 = auStack_140;
                for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar18 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar18 = puVar18 + 1;
                }
                puVar10 = (undefined4 *)(**(code **)(*piStack_21c + 0x94))();
                uStack_110 = *puVar10;
                uStack_10c = puVar10[1];
                uStack_108 = puVar10[2];
                puVar10 = (undefined4 *)(**(code **)(*piVar13 + 0x3c))();
                puVar18 = auStack_100;
                for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar18 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar18 = puVar18 + 1;
                }
                uStack_d0 = 0;
                uStack_cc = 0;
                uStack_c8 = 0;
                FUN_0040d2e0(auStack_140,auStack_100);
                FUN_00440560();
              }
            }
            iVar8 = (**(code **)(*piVar13 + 0x3c))();
            fStack_144 = *(float *)(iVar8 + 0x18) * _DAT_008d1a88;
            uStack_1a0 = 0;
            fStack_19c = 0.0;
            cVar6 = FUN_00440790();
            if (cVar6 != '\0') {
              if ((*(int *)(DAT_00973ab8 + 0x6e4) == 0) || (piVar12[0x2b] != param_2[0x2b])) {
LAB_004411e1:
                uVar17 = uVar14;
              }
              else {
                (**(code **)(*piVar12 + 0x44))();
                cVar6 = FUN_00468680();
                uVar17 = 0xff00;
                if (cVar6 == '\0') goto LAB_004411e1;
              }
              if ((char)piVar12[0x5c] == '\0') {
                if ((char)piVar12[0x62] != '\0') {
                  fVar19 = (float10)FUN_00581960();
                  FUN_00581960();
                  iVar8 = FUN_00804af0();
                  FUN_00440360(((double)fVar19 - (double)iVar8) * _DAT_008d1a68);
                  iVar8 = FUN_00804af0();
                  uVar14 = FUN_00804af0();
LAB_00441436:
                  uVar14 = iVar8 << 8 | uVar14;
                  uVar15 = FUN_00804af0();
                  goto LAB_00441450;
                }
                if ((char)piVar12[0x66] != '\0') {
                  fVar19 = (float10)FUN_00581960();
                  FUN_00581960();
                  iVar8 = FUN_00804af0();
                  FUN_00440360(((double)fVar19 - (double)iVar8) * _DAT_008d1a68);
                  iVar8 = FUN_00804af0();
                  uVar14 = FUN_00804af0();
                  goto LAB_00441436;
                }
              }
              else {
                fVar19 = (float10)FUN_00581960();
                FUN_00581960();
                iVar8 = FUN_00804af0();
                FUN_00440360(((double)fVar19 - (double)iVar8) * _DAT_008d1a68);
                iVar8 = FUN_00804af0();
                uVar14 = FUN_00804af0();
                uVar14 = iVar8 << 8 | uVar14;
                uVar15 = FUN_00804af0();
LAB_00441450:
                piStack_21c = (int *)(uVar17 & 0xff);
                uVar17 = uVar14 << 8 | uVar15;
              }
              iVar8 = (**(code **)(**(int **)(param_2[0x26] + 0x4c) + 0xc))();
              if (((iVar8 == DAT_008dcd10) && (iVar8 = (**(code **)(*piVar12 + 0x38))(), iVar8 != 0)
                  ) && (iVar8 = (**(code **)(*piVar12 + 0x38))(), *(int *)(iVar8 + 0x4c) != 0)) {
                iVar8 = (**(code **)(*piVar12 + 0x38))();
                iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
                if (((iVar8 != DAT_008dcd10) ||
                    (*(int *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x88) != 3)) ||
                   (param_2[0x2b] != piVar12[0x2b])) goto LAB_00441559;
                piVar13 = (int *)(**(code **)(*(int *)piVar12[0x26] + 0x24))(0xc4a4);
                if (piVar13 != (int *)0x0) {
                  (**(code **)(*piVar13 + 0x1c))();
                  (**(code **)(*piVar13 + 0x14))();
                  fStack_19c = (float)FUN_00804af0();
                }
                iVar8 = (**(code **)(*piVar12 + 0x18))();
                fStack_204 = fStack_19c;
                if (*(uint *)(iVar8 + 0x18) < 0x10) {
                  iVar8 = iVar8 + 4;
                }
                else {
                  iVar8 = *(int *)(iVar8 + 4);
                }
LAB_0044153a:
                sprintf(acStack_88,"[%s] (%d%c)",iVar8,fStack_204,0x25);
              }
              else {
LAB_00441559:
                iVar8 = (**(code **)(**(int **)(param_2[0x26] + 0x4c) + 0xc))();
                if (((iVar8 == DAT_008dcd10) &&
                    (iVar8 = (**(code **)(*piVar12 + 0x38))(), iVar8 != 0)) &&
                   (iVar8 = (**(code **)(*piVar12 + 0x38))(), *(int *)(iVar8 + 0x4c) != 0)) {
                  iVar8 = (**(code **)(*piVar12 + 0x38))();
                  iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
                  if (((iVar8 != DAT_008dcd10) &&
                      (*(int *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x88) == 4)) &&
                     (param_2[0x2b] == piVar12[0x2b])) {
                    piVar13 = (int *)(**(code **)(*piVar12 + 0x38))();
                    piVar13 = (int *)(**(code **)(*piVar13 + 0x24))(0xc4a4);
                    if (piVar13 == (int *)0x0) {
                      (**(code **)(*piVar12 + 0x38))();
                      piVar13 = (int *)FUN_00508de0();
                      piVar13 = (int *)(**(code **)(*piVar13 + 0x24))(0xc4a4,0xc4a4);
                      if (piVar13 != (int *)0x0) {
                        (**(code **)(*piVar13 + 0x2c))();
                        (**(code **)(*piVar13 + 0x1c))();
                        (**(code **)(*piVar13 + 0x14))();
                        goto LAB_00441672;
                      }
                    }
                    else {
                      (**(code **)(*piVar13 + 0x2c))();
                      (**(code **)(*piVar13 + 0x1c))();
                      (**(code **)(*piVar13 + 0x14))();
LAB_00441672:
                      fStack_204 = (float)FUN_00804af0();
                    }
                    iVar8 = (**(code **)(*piVar12 + 0x18))();
                    if (*(uint *)(iVar8 + 0x18) < 0x10) {
                      iVar8 = iVar8 + 4;
                    }
                    else {
                      iVar8 = *(int *)(iVar8 + 4);
                    }
                    goto LAB_0044153a;
                  }
                }
                iVar8 = (**(code **)(*piVar12 + 0x18))();
                if (*(uint *)(iVar8 + 0x18) < 0x10) {
                  iVar8 = iVar8 + 4;
                }
                else {
                  iVar8 = *(int *)(iVar8 + 4);
                }
                sprintf(acStack_88,"[%s]",iVar8);
              }
              uVar11 = (**(code **)(*unaff_retaddr + 0x2c))();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_170,acStack_88);
              FUN_0040caf0(0);
              (**(code **)(*unaff_retaddr + 0x1c))(abStack_170);
              iVar8 = FUN_00804af0();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_174);
              FUN_0040caf0(1);
              FUN_00804af0();
              (**(code **)(*unaff_retaddr + 0x28))((int)piStack_21c << 0x18 | uVar17);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_194,acStack_90);
              (**(code **)(*unaff_retaddr + 0x10))((float)unaff_ESI,(float)iVar8,abStack_194);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&uStack_1a0);
              (**(code **)(*unaff_retaddr + 0x28))(uVar11);
            }
          }
LAB_004417b8:
          puStack_1f8 = (undefined4 *)*puStack_1f8;
        } while (puStack_1f8 != *(undefined4 **)(iStack_198 + 4));
      }
    }
    else {
      iVar7 = (**(code **)(*DAT_0097d764 + 0x8c))();
      piVar12 = (int *)**(int **)(iVar7 + 4);
      if (piVar12 != *(int **)(iVar7 + 4)) {
        do {
          iVar8 = FUN_00406840();
          if (iVar8 == 0) {
            piStack_210 = (int *)0x0;
          }
          else {
            piStack_210 = (int *)(iVar8 + -0x11c);
          }
          iVar8 = (**(code **)(*piStack_210 + 0x3c))();
          piVar13 = piStack_210 + 0x47;
          fStack_188 = *(float *)(iVar8 + 0x38) - fVar3;
          pfVar9 = (float *)(**(code **)(*piVar13 + 0x94))();
          if (((*pfVar9 != _DAT_008c41ac) || (pfVar9[1] != _DAT_008c41ac)) ||
             (pfVar9[2] != _DAT_008c41ac)) {
            puVar10 = (undefined4 *)FUN_00403db0();
            iVar8 = *piVar13;
            puVar18 = auStack_100;
            for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
              *puVar18 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar10 = (undefined4 *)(**(code **)(iVar8 + 0x94))();
            uStack_d0 = *puVar10;
            uStack_cc = puVar10[1];
            uStack_c8 = puVar10[2];
            puVar10 = (undefined4 *)(**(code **)(*piStack_210 + 0x3c))();
            puVar18 = auStack_140;
            for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar18 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar18 = puVar18 + 1;
            }
            uStack_110 = 0;
            uStack_10c = 0;
            uStack_108 = 0;
            FUN_0040d2e0(auStack_100,auStack_140);
          }
          (**(code **)(*piVar13 + 0x74))();
          iVar8 = (**(code **)(*piStack_210 + 0x3c))();
          fStack_19c = *(float *)(iVar8 + 0x18) * _DAT_008d1a88;
          cVar6 = FUN_00440790();
          if (cVar6 != '\0') {
            (**(code **)(*(int *)piStack_210[0x13] + 0x14))();
            sprintf(acStack_80,"[%s]");
            uVar11 = (**(code **)(*param_3 + 0x2c))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_184,acStack_80);
            FUN_0040caf0();
            (**(code **)(*param_3 + 0x1c))();
            iVar8 = FUN_00804af0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&fStack_188);
            FUN_0040caf0(1);
            FUN_00804af0();
            (**(code **)(*param_3 + 0x28))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_170,acStack_88);
            (**(code **)(*param_3 + 0x10))((float)unaff_EBX,(float)iVar8,abStack_170);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_17c);
            (**(code **)(*param_3 + 0x28))(uVar11);
          }
          FUN_00742f70();
        } while (piVar12 != (int *)*(int *)(iVar7 + 4));
        param_1[0x18] = '\x01';
        return;
      }
    }
    param_1[0x18] = '\x01';
  }
  return;
}


