/*
 * Program: BF1942_r.exe
 * Function: FUN_006b43d6
 * Entry: 006b43d6
 * Naming: address-based
 */


void FUN_006b43d6(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  uint uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar1 = thunk_FUN_004284dc();
  if (iVar1 != 0) {
    local_c = 0;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\BoneAnimation\\BoneManager.cpp");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (*(int *)(in_ECX + 4) + local_c);
      iVar1 = FUN_006018db(0,local_28,0x37,local_44);
      pcVar6 = "\"";
      pcVar5 = " = \"";
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          local_8);
      pbVar2 = std::operator<<(pbVar2,pcVar5);
      pbVar2 = std::operator<<(pbVar2,pbVar4);
      std::operator<<(pbVar2,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      local_8 = local_8 + 1;
      local_c = local_c + 0x1c;
      uVar3 = thunk_FUN_004284dc();
    } while (local_8 < uVar3);
  }
  return;
}


