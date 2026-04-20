/*
 * Program: BF1942_r.exe
 * Function: FUN_008a3f7d
 * Entry: 008a3f7d
 * Naming: address-based
 */


undefined4 FUN_008a3f7d(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (-1 < (int)param_1) {
    uVar2 = FUN_008a0647();
    if (param_1 < uVar2) goto LAB_008a400f;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"handle >= 0 && handle < m_resources.size()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"AI\\AIPathfinding.cpp");
  iVar3 = FUN_006018db(3,local_24,0x7b6,local_40);
  uVar2 = param_1;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Invalid resource handle");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
LAB_008a400f:
  puVar1 = (undefined4 *)(*(int *)(local_8 + 0x54) + param_1 * 8);
  if (*(char *)(puVar1 + 1) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"val.second");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\AIPathfinding.cpp");
    iVar3 = FUN_006018db(3,local_40,0x7b8,local_24);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Invalid handle");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return *puVar1;
}


