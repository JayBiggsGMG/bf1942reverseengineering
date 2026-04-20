/*
 * Program: BF1942_r.exe
 * Function: FUN_008c99a8
 * Entry: 008c99a8
 * Naming: address-based
 */


void FUN_008c99a8(uint param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_008c9285(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x2c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"mapIt != m_infoMap.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIKnowledge\\AIInformationGrid.cpp");
    iVar1 = FUN_006018db(3,local_24,0x8e,local_40);
    pcVar3 = " is not a member of grid";
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),param_1
                       );
    std::operator<<(pbVar2,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  FUN_008c9562(param_1,*(undefined4 *)(local_8 + 0x10));
  FUN_00832e4e(*(undefined4 *)(local_8 + 0x10),0x10);
  FUN_008c8da3(&param_1,local_8);
  return;
}


