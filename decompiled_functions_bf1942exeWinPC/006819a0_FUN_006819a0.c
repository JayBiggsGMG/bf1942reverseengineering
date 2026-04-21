// Function: FUN_006819a0
// Address: 006819a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006819a0(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  float10 fVar17;
  float fVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d0 [4];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_16c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [28];
  char acStack_118 [280];
  
  FUN_00680d00();
  if (DAT_009a945c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1d0,"HeightMap");
    (**(code **)(*DAT_009a4f50 + 0x30))(local_1d0,DAT_00903530);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0);
  }
  piVar3 = (int *)(**(code **)(*DAT_009a945c + 8))(DAT_009034d0);
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    uVar4 = (**(code **)(*(int *)param_1[5] + 0x20))();
    cVar2 = (**(code **)(iVar6 + 0xc))(uVar4);
    if (cVar2 != '\0') {
      (**(code **)(*DAT_009a945c + 0x14))();
      uVar5 = (**(code **)(*DAT_009a945c + 0x14))();
      if (((uVar5 & uVar5 - 1) == 0) && (uVar5 = FUN_00804af0(), (uVar5 & uVar5 - 1) == 0)) {
        fVar17 = (float10)(**(code **)(*(int *)param_1[5] + 0x70))();
        param_1[0x32] = (int)(float)(fVar17 * (float10)_DAT_00905e04);
        (**(code **)(*(int *)param_1[5] + 0x68))();
        iVar6 = FUN_00804af0();
        fVar18 = (float)iVar6;
        param_1[0x30] = iVar6;
        if (iVar6 < 0) {
          fVar18 = fVar18 + _DAT_008c40a0;
        }
        param_1[0x31] = (int)(_DAT_008c53c8 / fVar18);
        uVar7 = (**(code **)(*DAT_009a945c + 0x14))();
        fVar18 = (float)(int)((uint)param_1[0x30] / uVar7);
        if ((int)((uint)param_1[0x30] / uVar7) < 0) {
          fVar18 = fVar18 + _DAT_008c40a0;
        }
        param_1[0x33] = (int)fVar18;
        param_1[0x34] = (int)(_DAT_008c53c8 / fVar18);
        uVar7 = (**(code **)(*(int *)param_1[5] + 0x30))();
        fVar18 = (float)(int)((uint)param_1[0x30] / uVar7);
        if ((int)((uint)param_1[0x30] / uVar7) < 0) {
          fVar18 = fVar18 + _DAT_008c40a0;
        }
        param_1[0x54] = (int)fVar18;
        param_1[0x55] = (int)(_DAT_008c53c8 / fVar18);
        iVar6 = (**(code **)(*DAT_009a945c + 0x14))();
        param_1[0x27] = (iVar6 >> 4) + -1;
        param_1[0x26] = iVar6 >> 4;
        iVar6 = FUN_00680c60();
        param_1[0x28] = iVar6 + -1;
        param_1[0x29] = uVar5;
        iVar6 = FUN_00680c60();
        param_1[0x2a] = iVar6 + -1;
        iVar6 = (**(code **)(*DAT_009a945c + 0x14))();
        param_1[0x2b] = iVar6 >> ((byte)param_1[0x2a] & 0x1f);
        (**(code **)(*param_1 + 0xc))();
        iVar6 = FUN_00804af0();
        param_1[0x2c] = iVar6;
        (**(code **)(*param_1 + 0x10))();
        iVar6 = FUN_00804af0();
        param_1[0x2d] = iVar6;
        param_1[0x2e] = (uint)param_1[0x2b] >> 4;
        iVar6 = FUN_00680c60();
        param_1[0x2f] = iVar6 + -1;
        iVar6 = FUN_0045baf0(0x18);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00699320(0x10,0x40,0);
        }
        param_1[0x41] = iVar6;
        iVar6 = FUN_0045baf0(0x18);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00699320(0x10,0x40,1);
        }
        param_1[0x42] = iVar6;
        iVar6 = FUN_0045baf0(0x18);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00699320(0x10,0x40,2);
        }
        param_1[0x43] = iVar6;
        iVar6 = FUN_0045baf0(0x18);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00699320(0x10,0x40,3);
        }
        iVar14 = param_1[0x26] * param_1[0x26];
        param_1[0x44] = iVar6;
        piVar3 = (int *)FUN_0045baf0(iVar14 * 0x50 + 4);
        if (piVar3 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = piVar3 + 1;
          *piVar3 = iVar14;
          FUN_00401140(piVar12,0x50,iVar14,&LAB_00684b80);
        }
        fVar18 = (float)param_1[0x2b];
        param_1[0x48] = (int)piVar12;
        if (param_1[0x2b] < 0) {
          fVar18 = fVar18 + _DAT_008c40a0;
        }
        fVar18 = _DAT_008c53c8 / fVar18;
        param_1[0x36] = 0x44ed8000;
        param_1[0x35] = (int)fVar18;
        fVar18 = (float)param_1[0x30];
        if (param_1[0x30] < 0) {
          fVar18 = fVar18 + _DAT_008c40a0;
        }
        param_1[0x4a] = 0;
        fVar1 = (float)param_1[0x32] * _DAT_00916bb0;
        param_1[0x4b] = 0;
        param_1[0x4c] = 0;
        param_1[0x4d] = (int)fVar18;
        param_1[0x4e] = (int)fVar1;
        param_1[0x4f] = (int)fVar18;
        *(undefined1 *)(param_1 + 0x52) = 1;
        (**(code **)(*DAT_009a99d8 + 0x4c))(0);
        iVar6 = *DAT_009a99d8;
        uVar4 = (**(code **)(*(int *)param_1[5] + 0x40))();
        piVar3 = (int *)(**(code **)(iVar6 + 0x10))(uVar4);
        if (piVar3 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar3 + 8))(DAT_00903a78);
          param_1[0x58] = iVar6;
        }
        (**(code **)(*DAT_009a99d8 + 0x4c))(DAT_00917cfc);
        if (param_1[0x26] != 0) {
          uVar5 = 0;
          do {
            uVar7 = 0;
            if (param_1[0x26] != 0) {
              do {
                uVar4 = (**(code **)(*DAT_009a945c + 0x14))();
                FUN_00684bd0(uVar7,uVar5,param_1[0x33],param_1[0x32],uVar4);
                uVar7 = uVar7 + 1;
              } while (uVar7 < (uint)param_1[0x26]);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)param_1[0x26]);
        }
        iVar6 = (**(code **)(*(int *)param_1[5] + 0x50))();
        uVar5 = param_1[0x29] - iVar6;
        iVar6 = (**(code **)(*(int *)param_1[5] + 0x50))();
        if (iVar6 < 0) {
          iVar6 = (**(code **)(*(int *)param_1[5] + 0x50))();
          uVar5 = iVar6 + param_1[0x29];
        }
        iVar6 = (**(code **)(*(int *)param_1[5] + 0x58))();
        uVar7 = param_1[0x29] - iVar6;
        iVar6 = (**(code **)(*(int *)param_1[5] + 0x58))();
        if (iVar6 < 0) {
          iVar6 = (**(code **)(*(int *)param_1[5] + 0x58))();
          uVar7 = iVar6 + param_1[0x29];
        }
        iVar6 = param_1[0x29] * param_1[0x29];
        piVar3 = (int *)FUN_0045baf0(iVar6 * 0x28 + 4);
        if (piVar3 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = piVar3 + 1;
          *piVar3 = iVar6;
          FUN_00401140(piVar12,0x28,iVar6,&LAB_00697480);
        }
        param_1[0x49] = (int)piVar12;
        FUN_00583840();
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)param_1[5] + 0x38))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_16c,pbVar8);
        uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind(abStack_16c,"/",*(uint *)npos_exref);
        if (uVar9 == *(uint *)npos_exref) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (abStack_16c,"\\",*(uint *)npos_exref);
        }
        pcVar10 = (char *)std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::substr(abStack_16c,(uint)&stack0xfffffe1c,0);
        std::operator+(abStack_150,pcVar10);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe1c);
        FUN_00583a20(abStack_150,2,0,0);
        uVar9 = 0;
        if (param_1[0x29] != 0) {
          do {
            uVar15 = 0;
            if (param_1[0x29] != 0) {
              do {
                iVar6 = (**(code **)(*(int *)param_1[5] + 0x50))();
                iVar14 = (**(code **)(*(int *)param_1[5] + 0x58))();
                iVar11 = (**(code **)(*(int *)param_1[5] + 0x50))();
                uVar22 = uVar15 - iVar6;
                if (iVar11 < 0) {
                  uVar22 = uVar15;
                }
                iVar6 = (**(code **)(*(int *)param_1[5] + 0x58))();
                uVar13 = uVar9 - iVar14;
                if (iVar6 < 0) {
                  uVar13 = uVar9;
                }
                if (((((int)uVar22 < 0) || ((int)uVar13 < 0)) || (uVar5 <= uVar15)) ||
                   (uVar7 <= uVar9)) {
                  FUN_00697720(param_1[0x2b] * uVar15,param_1[0x2b] * uVar9,0);
                }
                else {
                  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(**(code **)(*(int *)param_1[5] + 0x38))(uVar22,uVar13);
                  pcVar10 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::c_str(pbVar8);
                  sprintf(acStack_118,"%s%0.2dx%0.2d",pcVar10);
                  FUN_00697720(param_1[0x2b] * uVar15,param_1[0x2b] * uVar9,acStack_118);
                  uVar4 = FUN_00474ca0();
                  FUN_006978a0(uVar4);
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < (uint)param_1[0x29]);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)param_1[0x29]);
        }
        FUN_00583870();
        FUN_00583840();
        pcVar10 = (char *)(**(code **)(*(int *)param_1[5] + 0x28))(&DAT_00916b48);
        std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffe1c,pcVar10);
        cVar2 = FUN_00583a20(&stack0xfffffe1c,2,0,0);
        if (cVar2 != '\0') {
          uVar5 = (**(code **)(*(int *)param_1[5] + 0x30))();
          if (((uVar5 & 1) != 0) || (uVar7 = FUN_005838c0(), uVar7 != uVar5 * uVar5)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffe1c);
            FUN_00583850();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_150);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_16c);
            FUN_00583850();
            return 0;
          }
          iVar6 = FUN_0045baf0(uVar5 * uVar5 >> 1);
          param_1[0x53] = iVar6;
          iVar6 = FUN_0045baf0(uVar5);
          pbVar16 = (byte *)param_1[0x53];
          uVar7 = 0;
          if (uVar5 != 0) {
            do {
              uVar9 = FUN_00583890(iVar6,uVar5);
              if (uVar9 != uVar5) break;
              uVar9 = 0;
              do {
                *pbVar16 = *(byte *)(uVar9 + 1 + iVar6) & 0xf | *(char *)(uVar9 + iVar6) << 4;
                uVar9 = uVar9 + 2;
                pbVar16 = pbVar16 + 1;
              } while (uVar9 < uVar5);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
          FUN_0045bb60(iVar6);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe1c);
        FUN_00583850();
        pcVar10 = (char *)(**(code **)(*DAT_0095f8d4 + 0x7c))("Textures/terrainDefault");
        std::operator+(abStack_134,pcVar10);
        piVar3 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(abStack_134);
        if (piVar3 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar3 + 8))(DAT_00903a78);
          if ((int *)param_1[0x5a] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x5a] + 4))();
            param_1[0x5a] = 0;
          }
          param_1[0x5a] = iVar6;
        }
        piVar3 = (int *)FUN_00403db0();
        iVar6 = piVar3[2];
        iVar14 = *piVar3;
        param_1[0x5c] = piVar3[1];
        param_1[0x5b] = iVar14;
        param_1[0x5e] = 0;
        param_1[0x5d] = iVar6;
        iVar6 = piVar3[6];
        iVar14 = piVar3[5];
        param_1[0x5f] = piVar3[4];
        param_1[0x60] = iVar14;
        param_1[0x62] = 0;
        param_1[0x61] = iVar6;
        iVar6 = piVar3[10];
        iVar14 = piVar3[9];
        param_1[99] = piVar3[8];
        param_1[100] = iVar14;
        param_1[0x66] = 0;
        param_1[0x65] = iVar6;
        iVar6 = piVar3[0xe];
        iVar14 = piVar3[0xd];
        param_1[0x67] = piVar3[0xc];
        param_1[0x68] = iVar14;
        param_1[0x6a] = 0x3f800000;
        param_1[0x69] = iVar6;
        param_1[0x65] = param_1[0x33];
        param_1[0x5b] = param_1[0x33];
        param_1[0x60] = param_1[0x32];
        FUN_005a2800();
        piVar3 = (int *)param_1[5];
        iVar6 = param_1[0x32];
        iVar14 = param_1[0x33];
        iVar11 = param_1[0x28];
        iVar20 = param_1[0x26];
        uStack_1cc = 0;
        iVar21 = param_1[0x34];
        puVar19 = &uStack_1cc;
        uStack_1c8 = 0;
        uStack_1c4 = 0;
        uStack_1c0 = 0;
        uStack_1b0 = 0x3f800000;
        uStack_1ac = 0x3f800000;
        uStack_1a8 = 0x3f800000;
        uStack_1a4 = 0x3f800000;
        uStack_1a0 = 0x3f800000;
        uStack_19c = 0x3f800000;
        uStack_198 = 0;
        uStack_194 = 0;
        uStack_190 = 0;
        uStack_188 = 0;
        uStack_178 = 0;
        uStack_174 = 0;
        uStack_17c = 0;
        uStack_180 = 0;
        uStack_184 = 0;
        uStack_1bc = 0;
        uStack_1b8 = 0xbf34fdf4;
        uStack_1b4 = 0x3f34fdf4;
        uStack_18c = 0x7f7fffff;
        fVar17 = (float10)(**(code **)(*piVar3 + 0x80))(puVar19,iVar20,iVar11,iVar21,iVar14,iVar6);
        fVar18 = (float)fVar17;
        fVar17 = (float10)(**(code **)(*piVar3 + 0x78))(fVar18);
        FUN_00655130(param_1[5],(float)fVar17,fVar18,puVar19,iVar20,iVar11,iVar21,iVar14,iVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170);
        FUN_00583850();
        return 1;
      }
    }
  }
  return 0;
}


