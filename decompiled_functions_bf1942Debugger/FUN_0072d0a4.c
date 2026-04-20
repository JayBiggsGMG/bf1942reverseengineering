/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d0a4
 * Entry: 0072d0a4
 * Naming: address-based
 */


uint FUN_0072d0a4(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00c753c8 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\GameMenu\\Texture.cpp");
    iVar1 = FUN_006018db(4,local_2c,0x39b,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "endCapture");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if ((DAT_00c753cc == 0) || (DAT_00d053d0 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = thunk_FUN_0047360f();
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"!m_availPos.empty()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\GameMenu\\Texture.cpp");
      local_c = *(uint *)(in_ECX + 8);
      iVar1 = FUN_006018db(3,local_48,0x3a4,local_2c);
      uVar3 = local_c;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "No more available positions...  Used size: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    local_8 = *(uint *)(*(int *)(in_ECX + 0x14) + -4);
    if (*(int *)(in_ECX + 0x50) <= (int)local_8) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"ret < m_lines");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\GameMenu\\Texture.cpp");
      iVar1 = FUN_006018db(3,local_48,0x3a6,local_2c);
      uVar3 = local_8;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Ret is out of bounds.. Ret: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    uVar3 = FUN_007292b1();
    if (uVar3 <= local_8) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"ret < m_texture.size()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\GameMenu\\Texture.cpp");
      iVar1 = FUN_006018db(3,local_48,0x3a7,local_2c);
      uVar4 = FUN_007292b1();
      pcVar10 = " texsize:";
      uVar3 = local_8;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Ret is out of bounds.. Ret: ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
      pbVar2 = std::operator<<(pbVar2,pcVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    *(int *)(*(int *)(in_ECX + 0x40) + local_8 * 4) = DAT_00d053d0;
    iVar1 = thunk_FUN_0047360f();
    uVar3 = local_8;
    if (iVar1 != 0) {
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -4;
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + local_8 * 4) + 0xc))(&local_10,0,0);
    local_c = 0;
    if (DAT_00c753cc != 0) {
      iVar1 = 0;
      puVar7 = &DAT_00c753e8;
      do {
        local_c = local_c + 4;
        puVar8 = puVar7 + -6;
        puVar9 = (undefined4 *)(iVar1 + local_10);
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = puVar7;
        puVar9 = (undefined4 *)(iVar1 + 0x18 + local_10);
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = puVar7 + 6;
        puVar9 = (undefined4 *)(iVar1 + 0x30 + local_10);
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = puVar7 + 0x12;
        puVar9 = (undefined4 *)(iVar1 + 0x48 + local_10);
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar1 = iVar1 + 0x60;
        puVar7 = puVar7 + 0x24;
        uVar3 = local_8;
      } while (local_c < DAT_00c753cc);
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + uVar3 * 4) + 0x10))(1);
    puVar5 = (uint *)FUN_0051e1ad(&local_8);
    *puVar5 = DAT_00c753cc;
    DAT_00c753cc = 0;
  }
  DAT_00c753c8 = '\0';
  return uVar3;
}


