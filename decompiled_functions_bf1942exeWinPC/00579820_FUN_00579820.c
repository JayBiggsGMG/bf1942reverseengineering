// Function: FUN_00579820
// Address: 00579820


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00579820(int param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  int *piVar18;
  float fVar19;
  undefined4 unaff_ESI;
  bool bVar20;
  float10 fVar21;
  float10 fVar22;
  int *unaff_retaddr;
  undefined4 uStack_138;
  int *piStack_134;
  float fStack_124;
  float fStack_120;
  int *piStack_118;
  float afStack_104 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [216];
  float fStack_8;
  int *piStack_4;
  
  piVar6 = DAT_008dcbe0;
  iVar8 = (**(code **)(*param_3 + 8))();
  piVar13 = (int *)param_3[0x19];
  if (piVar13 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
    iVar8 = FUN_005821a0(4,abStack_fc,0,abStack_e0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                    "No response component!");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    return;
  }
  (**(code **)(*piVar13 + 0x38))();
  (**(code **)(*piVar13 + 0x28))(DAT_00959344);
  iVar9 = (**(code **)(*piVar13 + 100))();
  if (iVar9 == DAT_008dcc28) {
    FUN_0040fd50(0,0);
    piVar6 = piStack_4;
    FUN_005795e0(0,piStack_4);
    pfVar15 = DAT_009a20a4;
    if (DAT_009a20a4 != DAT_009a20a8) {
      do {
        piVar12 = (int *)*pfVar15;
        if (piVar12 != unaff_retaddr) {
          for (; piVar12 != (int *)0x0; piVar12 = (int *)(**(code **)(*piVar12 + 0x10))()) {
            piVar14 = (int *)piVar12[0x19];
            iVar8 = (**(code **)(*piVar12 + 8))(DAT_008dcbe0);
            piVar10 = piVar12;
            if (iVar8 != 0) {
              piVar10 = (int *)FUN_00508de0();
            }
            if (piStack_4 == piVar10) goto LAB_00579a25;
            if (piVar14 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)afStack_104,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_e8,"");
              iVar8 = FUN_005821a0(4,abStack_e8,0,afStack_104);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                              "No response!");
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_e8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)afStack_104);
              iVar8 = _DAT_00000000;
LAB_00579a29:
              piVar12 = (int *)(**(code **)(iVar8 + 0x40))();
            }
            else {
              uVar11 = (**(code **)(*piVar14 + 0x38))();
              if (((uint)piStack_118 & uVar11) != 0) {
LAB_00579a25:
                iVar8 = *piVar14;
                goto LAB_00579a29;
              }
              if ((*(byte *)(piVar12 + 1) & 1) == 0) {
                (**(code **)(*piVar13 + 0x60))(piStack_4,piVar12,piVar6,0x3f800000);
                goto LAB_00579a25;
              }
              piVar12 = (int *)(**(code **)(*piVar14 + 0x40))();
            }
            if (piVar12 == (int *)0x0) break;
          }
        }
        pfVar15 = pfVar15 + 1;
        if (pfVar15 == DAT_009a20a8) {
          return;
        }
      } while( true );
    }
  }
  else {
    piVar13 = (int *)FUN_00508de0();
    fVar21 = (float10)(**(code **)(*piVar13 + 0x44))();
    fVar1 = (float)fVar21;
    fVar21 = (float10)(**(code **)(*param_3 + 0x44))();
    if (((iVar8 == 0) || (*(int *)(iVar8 + 0x50) == 0)) || (*(char *)(param_1 + 0x1c) != '\0')) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      FUN_0040fd50(0,0);
      FUN_005795e0((float)fVar21,piStack_4);
    }
    piVar12 = (int *)piVar13[0x18];
    if ((piVar12 != (int *)0x0) && (cVar7 = (**(code **)(*piVar12 + 0xe0))(), cVar7 != '\0')) {
      (**(code **)(*piVar12 + 0xcc))();
    }
    piVar14 = (int *)(**(code **)(*param_3 + 0x3c))();
    iVar8 = FUN_00508de0();
    fVar2 = *(float *)(iVar8 + 0x60);
    (**(code **)(*(int *)piVar13[0x13] + 0xc))();
    piVar12 = (int *)param_3[0x19];
    iVar8 = (**(code **)(*piVar12 + 100))();
    bVar20 = iVar8 == DAT_008dcc2c;
    uStack_138 = (float)CONCAT13(bVar20,(undefined3)uStack_138);
    pfVar15 = DAT_009a20a4;
    if (DAT_009a20a4 != DAT_009a20a8) {
      do {
        piVar10 = (int *)*pfVar15;
        while (piVar10 != (int *)0x0) {
          piVar3 = (int *)piVar10[0x19];
          if (param_3 == piVar10) {
            piVar10 = (int *)(**(code **)(*piVar3 + 0x40))();
LAB_00579f5f:
            if (piVar10 == (int *)0x0) break;
            piVar10 = (int *)(**(code **)(*piVar10 + 0x10))();
            param_3 = unaff_retaddr;
          }
          else {
            iVar8 = (**(code **)(*piVar10 + 8))(DAT_008dcbe0);
            piVar17 = piVar10;
            if (iVar8 != 0) {
              piVar17 = (int *)FUN_00508de0();
            }
            if (piVar13 == piVar17) {
              piVar10 = (int *)(**(code **)(*piVar3 + 0x40))();
              goto LAB_00579f5f;
            }
            if (((char)((uint)unaff_ESI >> 0x18) != '\0') &&
               (((piVar18 = (int *)piVar17[0x18], piVar18 == (int *)0x0 ||
                 (cVar7 = (**(code **)(*piVar18 + 0xe0))(), cVar7 == '\0')) ||
                (cVar7 = (**(code **)(*piVar18 + 0xcc))(), cVar7 != '\0')))) goto LAB_00579f58;
            iVar8 = *piVar3;
            if ((*(byte *)(piVar10 + 1) & 1) != 0) {
LAB_00579f5c:
              piVar10 = (int *)(**(code **)(iVar8 + 0x40))();
              goto LAB_00579f5f;
            }
            iVar8 = (**(code **)(iVar8 + 0x2c))();
            if (iVar8 == DAT_00959344) {
              piVar10 = (int *)(**(code **)(*piVar3 + 0x40))();
              goto LAB_00579f5f;
            }
            uVar11 = (**(code **)(*piVar3 + 0x38))();
            if (((uint)piStack_118 & uVar11) != 0) {
              piVar10 = (int *)(**(code **)(*piVar3 + 0x40))();
              goto LAB_00579f5f;
            }
            if ((piStack_134 != piStack_4) && (piVar17 != piVar10)) {
              piVar10 = (int *)(**(code **)(*piVar3 + 0x40))();
              goto LAB_00579f5f;
            }
            fVar22 = (float10)(**(code **)(*piVar10 + 0x44))();
            piStack_134 = (int *)(float)fVar22;
            if ((_DAT_008fdd08 <= (float)fVar21) || (_DAT_008fdd08 <= (float)piStack_134)) {
              iVar8 = (**(code **)(*piVar10 + 0x3c))();
              fVar19 = *(float *)(iVar8 + 0x30) - (float)piVar14[0xc];
              fVar4 = *(float *)(iVar8 + 0x34) - (float)piVar14[0xd];
              fVar5 = *(float *)(iVar8 + 0x38) - (float)piVar14[0xe];
              afStack_104[0] = fVar4 * fVar4 + fVar5 * fVar5 + fVar19 * fVar19;
              iVar8 = (**(code **)(*piVar10 + 8))(DAT_008dcbe0);
              piVar17 = piVar10;
              if (iVar8 != 0) {
                piVar17 = (int *)FUN_00508de0();
              }
              piVar17 = (int *)piVar17[0x18];
              fStack_120 = 0.0;
              fStack_124 = 0.0;
              if (piVar14 != (int *)0x0) {
                pfVar16 = (float *)(**(code **)(*piVar14 + 0x38))();
                fStack_120 = (pfVar16[2] * pfVar16[2] +
                             pfVar16[1] * pfVar16[1] + *pfVar16 * *pfVar16) * fStack_8 *
                             _DAT_008d5c04;
              }
              if (piVar17 != (int *)0x0) {
                pfVar16 = (float *)(**(code **)(*piVar17 + 0x38))();
                fStack_124 = (pfVar16[2] * pfVar16[2] +
                             pfVar16[1] * pfVar16[1] + *pfVar16 * *pfVar16) * fStack_8 *
                             _DAT_008d5c04;
              }
              fVar19 = fStack_124 + fStack_120 + uStack_138 + (float)piVar13;
              if (fVar19 * fVar19 < fVar2) {
                piVar10 = (int *)(**(code **)(*piVar3 + 0x40))();
                goto LAB_00579f5f;
              }
              piVar17 = (int *)(**(code **)(*(int *)piStack_4[0x19] + 0x5c))(0);
              piVar18 = (int *)(**(code **)(*(int *)piVar10[0x19] + 0x5c))(0);
              if ((((piVar18 == (int *)0x0) || (piVar17 == (int *)0x0)) ||
                  (uVar11 = (**(code **)(*piVar17 + 0x18))(), 3 < uVar11)) ||
                 (uVar11 = (**(code **)(*piVar18 + 0x18))(), 3 < uVar11)) {
                fVar22 = (float10)(**(code **)(*piStack_118 + 0x44))();
                piStack_134 = (int *)(float)fVar22;
                fVar19 = (float)(**(code **)(*(int *)piStack_118[0x13] + 0xc))();
                iVar8 = (**(code **)(*piVar3 + 100))();
                piVar17 = piStack_4;
                if (iVar8 == DAT_008dcc2c) {
LAB_00579f39:
                  iVar8 = *piVar12;
                  piVar18 = unaff_retaddr;
LAB_00579f55:
                  (**(code **)(iVar8 + 0x60))(piVar18,piVar10,piStack_4,0x3f800000);
                }
                else {
                  piVar18 = piVar10;
                  if (bVar20) {
                    iVar8 = *piVar3;
                    piVar10 = unaff_retaddr;
                    goto LAB_00579f55;
                  }
                  if ((float)piStack_134 <= fVar1) {
                    if (((float)piStack_134 <= fVar1 * _DAT_008d5c04) || (fVar19 == DAT_008dcd10)) {
                      if (fStack_124 != DAT_008dcd10) {
                        iVar8 = *piVar3;
                        piVar10 = unaff_retaddr;
                        goto LAB_00579f55;
                      }
                    }
                    else if (fStack_124 != DAT_008dcd10) {
                      (**(code **)(*piVar3 + 0x60))(piVar10,unaff_retaddr,piStack_4,0x3f000000);
                      (**(code **)(*piVar6 + 0x60))(unaff_retaddr,piVar10,piVar17,0x3f000000);
                      goto LAB_00579f58;
                    }
                    goto LAB_00579f39;
                  }
                  if ((fVar1 <= (float)piStack_134 * _DAT_008d5c04) || (fStack_124 == DAT_008dcd10))
                  {
                    if (fVar19 != DAT_008dcd10) goto LAB_00579f39;
LAB_00579ea4:
                    iVar8 = *piVar3;
                    piVar10 = unaff_retaddr;
                    goto LAB_00579f55;
                  }
                  if (fVar19 == DAT_008dcd10) goto LAB_00579ea4;
                  (**(code **)(*piVar12 + 0x60))(unaff_retaddr,piVar10,piStack_4,0x3f000000);
                  (**(code **)(*piVar3 + 0x60))(piVar10,unaff_retaddr,piVar17,0x3f000000);
                }
LAB_00579f58:
                iVar8 = *piVar3;
                goto LAB_00579f5c;
              }
              piVar10 = (int *)FUN_00579450();
              param_3 = unaff_retaddr;
            }
            else {
              piVar10 = (int *)FUN_00579450();
              param_3 = unaff_retaddr;
            }
          }
        }
        pfVar15 = pfVar15 + 1;
        param_3 = unaff_retaddr;
      } while (pfVar15 != DAT_009a20a8);
    }
  }
  return;
}


