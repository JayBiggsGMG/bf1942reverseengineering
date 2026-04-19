// Function: FUN_0068bd80
// Address: 0068bd80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068bd80(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int unaff_EDI;
  int iVar8;
  float fVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float *pfVar18;
  undefined4 uStack_144;
  float *pfStack_140;
  float fStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_138;
  float fStack_134;
  float *pfStack_130;
  float fVar19;
  float fVar20;
  float fStack_d0;
  float afStack_cc [10];
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float fStack_7c;
  float fStack_70;
  float fStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [8];
  int iStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  int iStack_18;
  int iStack_14;
  undefined4 *puStack_c;
  
  local_a4 = 0x3f800000;
  local_a0 = 0.0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 1.0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0.0;
  local_84 = 0x3f800000;
  pfStack_130 = (float *)0x68be01;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  pfStack_130 = (float *)0x68be13;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  pfStack_130 = (float *)0x0;
  fStack_134 = 0.0;
  pbStack_138 = local_38;
  fStack_13c = 9.619121e-39;
  (**(code **)(*DAT_009a99d4 + 0x14))();
  fStack_13c = 9.619139e-39;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  fStack_13c = 9.619157e-39;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  iVar8 = 0;
  do {
    fStack_13c = 2.38221e-44;
    pfStack_140 = (float *)0x41;
    uStack_144 = 1;
    uVar3 = (**(code **)(*DAT_009a99d4 + 0x1c))();
    puStack_c[iVar8] = uVar3;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  fStack_13c = 1.0762e-42;
  pfStack_140 = (float *)0x41;
  uStack_144 = 1;
  uVar3 = (**(code **)(*DAT_009a99d4 + 0x1c))();
  puStack_c[3] = uVar3;
  iVar8 = 4;
  do {
    uVar3 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,0x41,2);
    puStack_c[iVar8] = uVar3;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 7);
  (**(code **)(*DAT_009a99d4 + 0x18))();
  fVar9 = 1.4013e-45;
  puVar10 = puStack_c;
  do {
    (**(code **)(*(int *)*puVar10 + 0xc))(&fStack_134,0,0x110);
    *pfStack_140 = *pfStack_130;
    fVar19 = pfStack_130[2];
    pfStack_140[1] = pfStack_130[1];
    pfStack_140[2] = fVar19;
    pfStack_140[3] = *(float *)(unaff_EDI + (int)puVar10);
    iVar5 = ((int)fVar9 + 1) % 3;
    fStack_134 = 0.0;
    iVar6 = (int)fVar9 % 3;
    iVar8 = 0;
    do {
      fVar11 = (float10)(int)fStack_134 * (float10)_DAT_0091c208;
      fStack_13c = (float)fVar11;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar11 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar11 = (float10)_DAT_008c4fb4;
      }
      fVar11 = (float10)fsin(fVar11);
      fVar9 = afStack_cc[iVar5 * 3 + 1];
      fVar12 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar12 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar12 = (float10)_DAT_008c4fb4;
      }
      fVar12 = (float10)fcos(fVar12);
      pfVar18 = (float *)(iVar8 + 0x10 + (int)pfStack_140);
      fVar19 = afStack_cc[iVar6 * 3 + 1];
      fStack_d0 = (float)(fVar12 * (float10)afStack_cc[iVar6 * 3 + 2] +
                         fVar11 * (float10)afStack_cc[iVar5 * 3 + 2]);
      *pfVar18 = (float)(fVar12 * (float10)afStack_cc[iVar6 * 3]) +
                 (float)(fVar11 * (float10)afStack_cc[iVar5 * 3]);
      pfVar18[2] = fStack_d0;
      pfVar18[1] = (float)(fVar12 * (float10)fVar19) + (float)(fVar11 * (float10)fVar9);
      pfVar18 = (float *)(iVar8 + 0x10 + (int)pfStack_140);
      iVar4 = iVar8 + 0x10;
      fVar19 = *(float *)(param_1 + 0x3c);
      fVar2 = _DAT_008c53c8 - *(float *)(param_1 + 0x44);
      fVar1 = *pfStack_140;
      fVar20 = pfStack_140[1];
      fVar9 = fVar2 * pfStack_140[2];
      *pfVar18 = fVar2 * fVar1 + fVar19 * *pfVar18;
      pfVar18[2] = fVar9 + fVar19 * pfVar18[2];
      pfVar18[1] = fVar2 * fVar20 + fVar19 * pfVar18[1];
      *(undefined4 *)(iVar8 + 0x1c + (int)pfStack_140) = *(undefined4 *)(unaff_EDI + (int)puVar10);
      fStack_134 = (float)((int)fStack_134 + 1);
      iVar8 = iVar4;
    } while (iVar4 < 0x100);
    (**(code **)(*(int *)*puVar10 + 0x10))(1);
    puVar10 = puVar10 + 1;
  } while (fVar2 * fVar1 != 1.4013e-45);
  pfVar18 = &fStack_134;
  (**(code **)(**(int **)(iStack_18 + 0xc) + 0xc))(pfVar18,0,0x3000);
  fStack_134 = 0.0;
  iVar8 = 0;
  do {
    fVar9 = (float)((int)fStack_134 + 1);
    fVar11 = (float10)(int)fStack_134 * (float10)_DAT_0091c200;
    fStack_134 = 0.0;
    fVar12 = (float10)(int)fVar9 * (float10)_DAT_0091c200;
    iVar5 = iVar8;
    do {
      fStack_13c = (float)(int)fStack_134;
      fStack_134 = (float)((int)fStack_134 + 1);
      fStack_13c = fStack_13c * (float)_DAT_0091c208;
      pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    ((float)(int)fStack_134 * (float)_DAT_0091c208);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar17 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar17 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar17 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar13 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar13 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fsin(fVar13);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar14 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar14 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar14 = (float10)_DAT_008c4fb4;
      }
      fVar14 = (float10)fsin(fVar14);
      fVar15 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar15 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar15 = (float10)_DAT_008c4fb4;
      }
      fVar15 = (float10)fcos(fVar15);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar16 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar16 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar16 = (float10)_DAT_008c4fb4;
      }
      fVar16 = (float10)fsin(fVar16);
      pfStack_130 = *(float **)(param_1 + 0x3c);
      pfVar7 = pfStack_140 + iVar5 * 4;
      fVar17 = (float10)fcos(fVar17);
      local_88 = (float)(fVar17 * (float10)(float)pfStack_130);
      *pfVar7 = (float)(fVar16 * fVar15) * (float)pfStack_130;
      pfVar7[2] = local_88;
      pfVar7[1] = (float)(fVar14 * fVar13) * (float)pfStack_130;
      pfStack_140[iVar5 * 4 + 3] = *(float *)(iStack_14 + 0xc);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar17 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar17 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar17 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)(float)pbStack_138;
      if ((float)pbStack_138 <= _DAT_008c4fb4) {
        if ((float)pbStack_138 < _DAT_008c4fb0) {
          fVar13 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar13 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fsin(fVar13);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar14 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar14 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar14 = (float10)_DAT_008c4fb4;
      }
      fVar14 = (float10)fsin(fVar14);
      fVar15 = (float10)(float)pbStack_138;
      if ((float)pbStack_138 <= _DAT_008c4fb4) {
        if ((float)pbStack_138 < _DAT_008c4fb0) {
          fVar15 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar15 = (float10)_DAT_008c4fb4;
      }
      fVar15 = (float10)fcos(fVar15);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar16 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar16 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar16 = (float10)_DAT_008c4fb4;
      }
      fVar16 = (float10)fsin(fVar16);
      fVar19 = *(float *)(param_1 + 0x3c);
      pfVar7 = pfStack_140 + iVar5 * 4 + 4;
      fVar17 = (float10)fcos(fVar17);
      fStack_70 = (float)(fVar17 * (float10)fVar19);
      *pfVar7 = (float)(fVar16 * fVar15) * fVar19;
      pfVar7[2] = fStack_70;
      pfVar7[1] = (float)(fVar14 * fVar13) * fVar19;
      pfStack_140[iVar5 * 4 + 7] = *(float *)(iStack_14 + 0xc);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar17 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar17 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar17 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar13 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar13 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fsin(fVar13);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar14 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar14 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar14 = (float10)_DAT_008c4fb4;
      }
      fVar14 = (float10)fsin(fVar14);
      fVar15 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar15 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar15 = (float10)_DAT_008c4fb4;
      }
      fVar15 = (float10)fcos(fVar15);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar16 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar16 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar16 = (float10)_DAT_008c4fb4;
      }
      fVar16 = (float10)fsin(fVar16);
      fVar19 = *(float *)(param_1 + 0x3c);
      pfVar7 = pfStack_140 + (iVar5 + 2) * 4;
      fVar17 = (float10)fcos(fVar17);
      local_a0 = (float)(fVar17 * (float10)fVar19);
      *pfVar7 = (float)(fVar16 * fVar15) * fVar19;
      pfVar7[2] = local_a0;
      pfVar7[1] = (float)(fVar14 * fVar13) * fVar19;
      pfStack_140[iVar5 * 4 + 0xb] = *(float *)(iStack_14 + 0xc);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar17 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar17 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar17 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar13 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar13 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fsin(fVar13);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar14 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar14 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar14 = (float10)_DAT_008c4fb4;
      }
      fVar14 = (float10)fsin(fVar14);
      fVar15 = (float10)fStack_13c;
      if (fStack_13c <= _DAT_008c4fb4) {
        if (fStack_13c < _DAT_008c4fb0) {
          fVar15 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar15 = (float10)_DAT_008c4fb4;
      }
      fVar15 = (float10)fcos(fVar15);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar16 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar16 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar16 = (float10)_DAT_008c4fb4;
      }
      fVar16 = (float10)fsin(fVar16);
      fVar19 = *(float *)(param_1 + 0x3c);
      pfVar7 = pfStack_140 + (iVar5 + 3) * 4;
      fVar17 = (float10)fcos(fVar17);
      fStack_7c = (float)(fVar17 * (float10)fVar19);
      *pfVar7 = (float)(fVar16 * fVar15) * fVar19;
      pfVar7[2] = fStack_7c;
      pfVar7[1] = (float)(fVar14 * fVar13) * fVar19;
      pfStack_140[iVar5 * 4 + 0xf] = *(float *)(iStack_14 + 0xc);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar17 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar17 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar17 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)(float)pbStack_138;
      if ((float)pbStack_138 <= _DAT_008c4fb4) {
        if ((float)pbStack_138 < _DAT_008c4fb0) {
          fVar13 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar13 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fsin(fVar13);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar14 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar14 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar14 = (float10)_DAT_008c4fb4;
      }
      fVar14 = (float10)fsin(fVar14);
      fVar15 = (float10)(float)pbStack_138;
      if ((float)pbStack_138 <= _DAT_008c4fb4) {
        if ((float)pbStack_138 < _DAT_008c4fb0) {
          fVar15 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar15 = (float10)_DAT_008c4fb4;
      }
      fVar15 = (float10)fcos(fVar15);
      if (fVar11 <= (float10)_DAT_008c4fb4) {
        fVar16 = fVar11;
        if (fVar11 < (float10)_DAT_008c4fb0) {
          fVar16 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar16 = (float10)_DAT_008c4fb4;
      }
      fVar16 = (float10)fsin(fVar16);
      fVar19 = *(float *)(param_1 + 0x3c);
      pfVar7 = pfStack_140 + (iVar5 + 4) * 4;
      fVar17 = (float10)fcos(fVar17);
      fStack_64 = (float)(fVar17 * (float10)fVar19);
      *pfVar7 = (float)(fVar16 * fVar15) * fVar19;
      pfVar7[2] = fStack_64;
      pfVar7[1] = (float)(fVar14 * fVar13) * fVar19;
      pfStack_140[iVar5 * 4 + 0x13] = *(float *)(iStack_14 + 0xc);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar17 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar17 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar17 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)(float)pbStack_138;
      if ((float)pbStack_138 <= _DAT_008c4fb4) {
        if ((float)pbStack_138 < _DAT_008c4fb0) {
          fVar13 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar13 = (float10)_DAT_008c4fb4;
      }
      fVar13 = (float10)fsin(fVar13);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar14 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar14 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar14 = (float10)_DAT_008c4fb4;
      }
      fVar14 = (float10)fsin(fVar14);
      fVar15 = (float10)(float)pbStack_138;
      if ((float)pbStack_138 <= _DAT_008c4fb4) {
        if ((float)pbStack_138 < _DAT_008c4fb0) {
          fVar15 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar15 = (float10)_DAT_008c4fb4;
      }
      fVar15 = (float10)fcos(fVar15);
      if (fVar12 <= (float10)_DAT_008c4fb4) {
        fVar16 = fVar12;
        if (fVar12 < (float10)_DAT_008c4fb0) {
          fVar16 = (float10)_DAT_008c4fb0;
        }
      }
      else {
        fVar16 = (float10)_DAT_008c4fb4;
      }
      fVar16 = (float10)fsin(fVar16);
      fVar1 = *(float *)(param_1 + 0x3c);
      pfVar7 = pfStack_140 + (iVar5 + 5) * 4;
      iVar8 = iVar5 + 6;
      fVar17 = (float10)fcos(fVar17);
      local_94 = (float)(fVar17 * (float10)fVar1);
      *pfVar7 = (float)(fVar16 * fVar15) * fVar1;
      pfVar7[2] = local_94;
      pfVar7[1] = (float)(fVar14 * fVar13) * fVar1;
      pfStack_140[iVar5 * 4 + 0x17] = *(float *)(iStack_14 + 0xc);
      iVar5 = iVar8;
    } while ((int)fStack_134 < 0x10);
    fStack_134 = fVar9;
  } while ((int)fVar9 < 8);
  (**(code **)(**(int **)(iStack_24 + 0xc) + 0x10))(1);
  iVar8 = 0;
  pfVar7 = &fStack_d0;
  puVar10 = (undefined4 *)(iStack_24 + 0x10);
  do {
    (**(code **)(*(int *)*puVar10 + 0xc))(&uStack_144,0,0x20);
    fVar20 = fVar19;
    *pfVar18 = (float)pfStack_130;
    pfVar18[1] = fVar19;
    pfVar18[2] = fVar1;
    pfVar18[3] = *(float *)(iStack_14 + iVar8 * 4);
    pfVar18[4] = *pfVar7;
    fVar9 = pfVar7[2];
    pfVar18[5] = pfVar7[1];
    pfVar18[6] = fVar9;
    pfVar18[7] = *(float *)(iStack_14 + iVar8 * 4);
    (**(code **)(*(int *)*puVar10 + 0x10))(1);
    iVar8 = iVar8 + 1;
    pfVar7 = pfVar7 + 3;
    puVar10 = puVar10 + 1;
    fVar19 = fVar20;
  } while (iVar8 < 3);
  return;
}


