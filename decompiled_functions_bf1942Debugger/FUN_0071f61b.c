/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f61b
 * Entry: 0071f61b
 * Naming: address-based
 */


void FUN_0071f61b(float param_1,float param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  float *pfVar13;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  size_t _Size;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  float local_20;
  int local_1c;
  void *local_18;
  float local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_1c = *(int *)(param_3 + 0x14);
  if (0 < local_1c) {
    _Size = local_1c * 0xa8;
    cVar8 = (**(code **)(*DAT_00c7523c + 0xc))(&local_18,0,_Size);
    if (cVar8 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\FxVisual\\NewRendFont.cpp");
      iVar10 = FUN_006018db(0,local_58,0x9d,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                      "Couldn\'t lock font vertexblock");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      this = local_3c;
    }
    else {
      memset(local_18,0,_Size);
      local_10 = 0;
      local_8 = 0;
      if (0 < local_1c) {
        local_c = 0;
        do {
          pcVar11 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator[](param_3,local_8);
          if (*pcVar11 == ' ') {
            fVar2 = (float)*(int *)(in_ECX + 0xc20) * *(float *)(in_ECX + 8);
          }
          else {
            pbVar12 = (byte *)std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::operator[](param_3,local_8);
            pfVar1 = (float *)(in_ECX + (*pbVar12 + 2) * 0xc);
            fVar2 = pfVar1[2];
            pfVar13 = (float *)((int)local_18 + local_c);
            local_10 = local_10 + 1;
            local_c = local_c + 0xa8;
            fVar5 = pfVar1[2] / (float)*(int *)(in_ECX + 0xc28) + *pfVar1;
            local_14 = (float)*(int *)(in_ECX + 0xc18);
            fVar6 = local_14 / (float)*(int *)(in_ECX + 0xc2c) + pfVar1[1];
            fVar4 = fVar2 * *(float *)(in_ECX + 8) + param_1;
            fVar7 = local_14 * *(float *)(in_ECX + 0xc) + param_2;
            fVar3 = *(float *)(in_ECX + 0x10);
            pfVar13[1] = param_2;
            *pfVar13 = param_1;
            pfVar13[2] = fVar3;
            pfVar13[3] = 1.0;
            fVar3 = *pfVar1;
            pfVar13[6] = pfVar1[1];
            pfVar13[5] = fVar3;
            pfVar13[4] = *(float *)(in_ECX + 0x14);
            fVar3 = *(float *)(in_ECX + 0x10);
            pfVar13[7] = fVar4;
            pfVar13[8] = param_2;
            pfVar13[9] = fVar3;
            pfVar13[10] = 1.0;
            fVar3 = pfVar1[1];
            pfVar13[0xc] = fVar5;
            pfVar13[0xd] = fVar3;
            pfVar13[0xb] = *(float *)(in_ECX + 0x14);
            fVar3 = *(float *)(in_ECX + 0x10);
            pfVar13[0xe] = fVar4;
            pfVar13[0xf] = fVar7;
            pfVar13[0x10] = fVar3;
            pfVar13[0x11] = 1.0;
            pfVar13[0x13] = fVar5;
            pfVar13[0x14] = fVar6;
            pfVar13[0x12] = *(float *)(in_ECX + 0x14);
            fVar3 = *(float *)(in_ECX + 0x10);
            pfVar13[0x15] = param_1;
            pfVar13[0x16] = param_2;
            pfVar13[0x17] = fVar3;
            pfVar13[0x18] = 1.0;
            fVar3 = pfVar1[1];
            pfVar13[0x1a] = *pfVar1;
            pfVar13[0x1b] = fVar3;
            pfVar13[0x19] = *(float *)(in_ECX + 0x14);
            pfVar13[0x1c] = pfVar13[0xe];
            pfVar13[0x1d] = pfVar13[0xf];
            pfVar13[0x1e] = pfVar13[0x10];
            pfVar13[0x1f] = pfVar13[0x11];
            pfVar13[0x21] = fVar5;
            pfVar13[0x22] = fVar6;
            pfVar13[0x20] = *(float *)(in_ECX + 0x14);
            local_20 = *(float *)(in_ECX + 0x10);
            pfVar13[0x23] = param_1;
            pfVar13[0x25] = local_20;
            pfVar13[0x24] = fVar7;
            pfVar13[0x26] = 1.0;
            fVar3 = *pfVar1;
            pfVar13[0x29] = fVar6;
            pfVar13[0x28] = fVar3;
            pfVar13[0x27] = *(float *)(in_ECX + 0x14);
            fVar2 = ((float)*(int *)(in_ECX + 0xc1c) + fVar2) * *(float *)(in_ECX + 8);
          }
          param_1 = fVar2 + param_1;
          local_8 = local_8 + 1;
        } while ((int)local_8 < local_1c);
      }
      cVar8 = (**(code **)(*DAT_00c7523c + 0x10))(1);
      if (cVar8 != '\0') {
        FUN_00695cfb();
        thunk_FUN_0049dd3a();
        thunk_FUN_0049eae5(2,0);
        thunk_FUN_0049eed2(2,0);
        FUN_00697d53();
        thunk_FUN_0049d9a2();
        thunk_FUN_0049d853();
        if (*(char *)(in_ECX + 0xc25) == '\0') {
          if (*(char *)(in_ECX + 0xc24) == '\0') {
            thunk_FUN_0049eed2(2,0);
          }
          else {
            FUN_0063e7ca();
            FUN_0063e8d1();
          }
        }
        else {
          thunk_FUN_0049daf4();
        }
        (**(code **)(*DAT_00c549c4 + 0x78))(DAT_00c7523c,0);
        uVar9 = (**(code **)(*DAT_00c549c4 + 0x1bc))();
        (**(code **)(*DAT_00c549c4 + 0x1b8))(1);
        (**(code **)(*DAT_00c549c4 + 0x84))(4,0,local_10 * 2);
        (**(code **)(*DAT_00c549c4 + 0x1b8))(uVar9);
        FUN_00695daa();
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\FxVisual\\NewRendFont.cpp");
      iVar10 = FUN_006018db(0,local_3c,0xda,local_58);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                      "Couldn\'t unlock font vertexblock");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this = local_58;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
  return;
}


