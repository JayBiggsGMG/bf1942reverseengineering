// Function: FUN_00627e00
// Address: 00627e00


undefined4 __thiscall FUN_00627e00(int *param_1,int *param_2,int param_3,int param_4,char param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ushort *puVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  float *pfVar23;
  int local_128;
  int *local_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (((char)param_1[7] == '\0') && (FUN_00627900(param_2), (char)param_1[7] == '\0')) {
    return 0;
  }
  if (param_4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar19 = FUN_005821a0(4,local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar19 + 0x40),
                    "not supported");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    piVar22 = param_1;
  }
  else {
    piVar22 = *(int **)(param_4 + 4);
    local_124 = *(int **)(param_4 + 8);
    if (piVar22 == (int *)0x0) {
      iVar19 = 0;
    }
    else {
      iVar19 = (int)local_124 - (int)piVar22 >> 2;
    }
    FUN_005b04a0(iVar19);
    if (piVar22 == local_124) {
      return 0;
    }
  }
  pfVar23 = *(float **)(param_3 + 4);
  if (param_5 == '\0') {
    for (; piVar22 != local_124; piVar22 = piVar22 + 1) {
      iVar21 = *(int *)(*piVar22 * 0x1c + 0x10 + param_1[0x11]);
      iVar19 = *piVar22 * 0x1c + 0xc + param_1[0x11];
      if ((iVar21 == 0) || ((*(int *)(iVar19 + 8) - iVar21) / 0x12 != 1)) {
        *pfVar23 = 0.0;
        pfVar23[1] = 0.0;
        pfVar23[2] = 0.0;
        if (*(int *)(iVar19 + 4) == 0) {
          local_128 = 0;
        }
        else {
          local_128 = (*(int *)(iVar19 + 8) - *(int *)(iVar19 + 4)) / 0x12;
        }
        if (-1 < local_128 + -1) {
          iVar21 = (local_128 + -1) * 0x12;
          do {
            iVar17 = *param_2;
            puVar16 = (ushort *)(iVar21 + *(int *)(iVar19 + 4));
            iVar20 = (uint)*puVar16 * 0xe8;
            pfVar1 = (float *)(iVar20 + 0x48 + iVar17);
            iVar21 = iVar21 + -0x12;
            fVar2 = pfVar1[5];
            fVar3 = *(float *)(puVar16 + 5);
            fVar4 = pfVar1[1];
            fVar5 = *(float *)(puVar16 + 3);
            fVar6 = pfVar1[9];
            fVar7 = *(float *)(puVar16 + 7);
            fVar8 = pfVar1[0xd];
            fVar9 = pfVar1[6];
            fVar10 = *(float *)(puVar16 + 5);
            fVar11 = pfVar1[2];
            fVar12 = *(float *)(puVar16 + 3);
            fVar13 = pfVar1[10];
            fVar14 = *(float *)(puVar16 + 7);
            fVar18 = *(float *)(puVar16 + 1);
            fVar15 = pfVar1[0xe];
            local_128 = local_128 + -1;
            *pfVar23 = (*(float *)(puVar16 + 3) * *pfVar1 +
                        *(float *)(iVar20 + 0x68 + iVar17) * *(float *)(puVar16 + 7) +
                        *(float *)(iVar20 + 0x58 + iVar17) * *(float *)(puVar16 + 5) + pfVar1[0xc])
                       * fVar18 + *pfVar23;
            pfVar23[1] = (fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3 + fVar8) * fVar18 +
                         pfVar23[1];
            pfVar23[2] = (fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10 + fVar15) * fVar18 +
                         pfVar23[2];
          } while (local_128 != 0);
        }
      }
      else {
        FUN_00440610(*(int *)(iVar19 + 4) + 6,pfVar23);
      }
      pfVar23 = pfVar23 + 3;
    }
  }
  else if (piVar22 != local_124) {
    do {
      puVar16 = *(ushort **)(*piVar22 * 0x1c + param_1[0x11] + 0x10);
      pfVar1 = (float *)((uint)*puVar16 * 0xe8 + 0x48 + *param_2);
      piVar22 = piVar22 + 1;
      fVar2 = pfVar1[10];
      fVar3 = *(float *)(puVar16 + 7);
      fVar4 = pfVar1[2];
      fVar5 = *(float *)(puVar16 + 3);
      fVar6 = pfVar1[6];
      fVar7 = *(float *)(puVar16 + 5);
      fVar8 = pfVar1[0xe];
      fVar9 = pfVar1[9];
      fVar10 = *(float *)(puVar16 + 7);
      fVar11 = pfVar1[1];
      fVar12 = *(float *)(puVar16 + 3);
      fVar13 = pfVar1[5];
      fVar14 = *(float *)(puVar16 + 5);
      fVar15 = pfVar1[0xd];
      *pfVar23 = *(float *)(puVar16 + 3) * *pfVar1 +
                 pfVar1[4] * *(float *)(puVar16 + 5) + pfVar1[8] * *(float *)(puVar16 + 7) +
                 pfVar1[0xc];
      pfVar23[1] = fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10 + fVar15;
      pfVar23[2] = fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3 + fVar8;
      pfVar23 = pfVar23 + 3;
    } while (piVar22 != local_124);
    return 1;
  }
  return 1;
}


