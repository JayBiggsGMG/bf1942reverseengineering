// Function: FUN_0068a730
// Address: 0068a730


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068a730(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float10 fVar13;
  int iVar14;
  int iStack_d8;
  int local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 *puStack_c4;
  float fStack_c0;
  float fStack_bc;
  int aiStack_b4 [8];
  float local_94 [19];
  float local_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  aiStack_b4[3] = 1;
  local_94[0] = 1.4013e-45;
  local_94[2] = 1.4013e-45;
  local_94[3] = 1.0;
  local_94[4] = 0.0;
  local_94[5] = 0.0;
  local_94[6] = 0.0;
  local_94[7] = 1.0;
  local_94[8] = 0.0;
  local_94[9] = 0.0;
  local_94[10] = 0.0;
  local_94[0xb] = 1.0;
  aiStack_b4[4] = 2;
  aiStack_b4[5] = 2;
  aiStack_b4[6] = 0;
  aiStack_b4[7] = 0;
  local_94[1] = 0.0;
  local_94[0xc] = -NAN;
  local_94[0xd] = -1.7146522e+38;
  local_94[0xe] = -1.7014636e+38;
  local_94[0xf] = -1.714704e+38;
  local_94[0x10] = -NAN;
  local_94[0x11] = -NAN;
  local_94[0x12] = -NAN;
  local_48[0] = -NAN;
  pfVar6 = local_94 + 0xc;
  local_d0 = 2;
  puVar9 = (undefined4 *)(param_1 + 4);
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
    (**(code **)(*DAT_009a99d4 + 0x14))(local_1c,0,0,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_48);
    iVar10 = 4;
    puVar11 = puVar9;
    do {
      uVar5 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,0x41,0x40);
      *puVar11 = uVar5;
      puVar11 = puVar11 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    (**(code **)(*DAT_009a99d4 + 0x18))();
    iVar10 = 0;
    do {
      (**(code **)(*(int *)*puVar9 + 0xc))(&fStack_cc,0,0x400);
      iVar2 = aiStack_b4[iVar10 * 2 + 1];
      fVar3 = *pfVar6;
      iVar4 = aiStack_b4[iVar10 * 2];
      iVar14 = 0;
      iVar7 = 0;
      do {
        fVar12 = (float10)iVar14 * (float10)_DAT_0091c1b8;
        fVar1 = (float)fVar12;
        if (fVar1 <= _DAT_008c4fb4) {
          if (fVar1 < _DAT_008c4fb0) {
            fVar12 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar12 = (float10)_DAT_008c4fb4;
        }
        fVar12 = (float10)fsin(fVar12);
        fStack_c0 = (float)(fVar12 * (float10)local_94[iVar2 * 3]);
        fStack_bc = (float)(fVar12 * (float10)local_94[iVar2 * 3 + 1]);
        fVar13 = (float10)fVar1;
        if (fVar1 <= _DAT_008c4fb4) {
          if (fVar1 < _DAT_008c4fb0) {
            fVar13 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar13 = (float10)_DAT_008c4fb4;
        }
        fVar13 = (float10)fcos(fVar13);
        pfVar6 = (float *)(iStack_d8 + iVar7);
        iVar8 = iVar7 + 0x10;
        fStack_cc = (float)(fVar13 * (float10)local_94[iVar4 * 3]);
        fStack_c8 = (float)(fVar13 * (float10)local_94[iVar4 * 3 + 1]);
        local_48[0] = (float)(fVar13 * (float10)local_94[iVar4 * 3 + 2] +
                             fVar12 * (float10)local_94[iVar2 * 3 + 2]);
        *pfVar6 = fStack_cc + fStack_c0;
        pfVar6[2] = local_48[0];
        pfVar6[1] = fStack_c8 + fStack_bc;
        *(float *)(iVar7 + 0xc + iStack_d8) = fVar3;
        iVar14 = iVar14 + 1;
        iVar7 = iVar8;
      } while (iVar8 < 0x400);
      (**(code **)(*(int *)*puVar9 + 0x10))(1);
      iVar10 = iVar10 + 1;
      pfVar6 = local_94 + iVar2 * 3 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar10 < 4);
    local_d0 = local_d0 + -1;
    puVar9 = puStack_c4;
  } while (local_d0 != 0);
  return;
}


