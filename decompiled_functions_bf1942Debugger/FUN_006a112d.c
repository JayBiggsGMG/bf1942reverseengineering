/*
 * Program: BF1942_r.exe
 * Function: FUN_006a112d
 * Entry: 006a112d
 * Naming: address-based
 */


void FUN_006a112d(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int in_ECX;
  int iVar12;
  undefined4 *puVar13;
  code *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  float local_10;
  int local_c;
  float *local_8;
  
  pcVar14 = operator<<_exref;
  if (*(int *)(in_ECX + 0x28) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"m_pSamples");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
    iVar8 = FUN_006018db(3,local_30,0x8f,local_4c);
    pcVar14 = operator<<_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                    "No valid samples found!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"m_pLineList");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
    iVar8 = FUN_006018db(3,local_4c,0x90,local_30);
    (*pcVar14)(iVar8 + 0x40,"No valid linelist VB found!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  if (*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0xc) +
      *(int *)(in_ECX + 8) < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,
               "(m_Dimensions.left+m_Dimensions.right+m_Dimensions.top+m_Dimensions.bottom) > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
    iVar8 = FUN_006018db(3,local_4c,0x91,local_30);
    (*pcVar14)(iVar8 + 0x40,"No or invalid dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  iVar8 = *(int *)(in_ECX + 0x10);
  iVar3 = *(int *)(in_ECX + 8);
  local_10 = (float)(int)*(short *)(in_ECX + 0x2c);
  fVar4 = (float)(int)local_10;
  local_8 = (float *)0x0;
  cVar7 = (**(code **)(**(int **)(in_ECX + 0x54) + 0xc))(&local_8,0,0);
  if ((cVar7 == '\0') || (local_8 == (float *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"lockres && pVertices");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
    iVar9 = FUN_006018db(3,local_4c,0x99,local_30);
    (*pcVar14)(iVar9 + 0x40,"Failed to lock linelist VB!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  if (*(char *)(in_ECX + 4) != '\0') {
    iVar9 = *(int *)(in_ECX + 0x14);
    local_14 = *(int *)(in_ECX + 0xc);
    local_10 = (float)(iVar9 - local_14) / (*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x38));
    if (*(float *)(in_ECX + 0x38) <= *(float *)(in_ECX + 0x48)) {
      if (*(float *)(in_ECX + 0x48) <= *(float *)(in_ECX + 0x3c)) {
        fVar5 = (float)iVar9 - (*(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x38)) * local_10;
      }
      else {
        fVar5 = (float)local_14;
      }
    }
    else {
      fVar5 = (float)iVar9;
    }
    if (*(float *)(in_ECX + 0x38) <= *(float *)(in_ECX + 0x44)) {
      if (*(float *)(in_ECX + 0x44) <= *(float *)(in_ECX + 0x3c)) {
        fVar6 = (float)iVar9 - (*(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x38)) * local_10;
      }
      else {
        fVar6 = (float)local_14;
      }
    }
    else {
      fVar6 = (float)iVar9;
    }
    *local_8 = (float)*(int *)(in_ECX + 0x10);
    local_8[1] = fVar5;
    local_c = 0;
    local_8[2] = 0.2;
    local_8[3] = 1.0;
    local_8[5] = (float)*(int *)(in_ECX + 8);
    local_8[6] = fVar5;
    local_8[7] = 0.2;
    local_8[8] = 1.0;
    local_8[10] = (float)*(int *)(in_ECX + 8);
    local_8[0xb] = fVar6;
    local_8[0xc] = 0.2;
    local_8[0xd] = 1.0;
    local_8[0xf] = (float)*(int *)(in_ECX + 0x10);
    local_8[0x10] = fVar6;
    local_8[0x11] = 0.2;
    local_8[0x12] = 1.0;
    local_8[0x13] = 0.0;
  }
  iVar9 = (int)*(short *)(in_ECX + 0x2c);
  if (4 < iVar9 + 4) {
    local_c = 0;
    iVar12 = 0x50;
    do {
      iVar9 = ((*(short *)(in_ECX + 0x42) + local_c) % iVar9) * 0x14;
      puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x50) + iVar9);
      puVar1 = (undefined4 *)(iVar12 + (int)local_8);
      *puVar1 = *puVar13;
      puVar1[1] = puVar13[1];
      puVar1[2] = puVar13[2];
      puVar1[3] = puVar13[3];
      *(undefined4 *)(iVar12 + 0x10 + (int)local_8) =
           *(undefined4 *)(iVar9 + 0x10 + *(int *)(in_ECX + 0x50));
      pfVar10 = (float *)((int)local_8 + iVar12);
      iVar2 = local_c + 1;
      iVar12 = iVar12 + 0x14;
      *pfVar10 = (float)local_c * ((float)(iVar8 - iVar3) / fVar4) + *pfVar10;
      iVar9 = (int)*(short *)(in_ECX + 0x2c);
      iVar11 = local_c + 5;
      pcVar14 = operator<<_exref;
      local_c = iVar2;
    } while (iVar11 < iVar9 + 4);
  }
  cVar7 = (**(code **)(**(int **)(in_ECX + 0x54) + 0x10))(1);
  if (cVar7 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"lockres")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
    iVar8 = FUN_006018db(3,local_4c,0xdf,local_30);
    (*pcVar14)(iVar8 + 0x40,"Failed to unlock linelist VB!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  FUN_00695cfb();
  thunk_FUN_0049d9a2();
  FUN_0063e9db();
  FUN_005ef50d();
  FUN_00697d07();
  thunk_FUN_0049eae5(0,0);
  thunk_FUN_0049eae5(2,0);
  thunk_FUN_0049eed2(0,0);
  thunk_FUN_0049eed2(2,0);
  thunk_FUN_0049d853();
  FUN_0063e7ca();
  FUN_0063e8d1();
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x54),0);
  (**(code **)(*DAT_00c549c4 + 0x84))
            (3,(uint)(*(char *)(in_ECX + 4) == '\0') << 2,*(short *)(in_ECX + 0x2c) + -1);
  FUN_00695daa();
  return;
}


