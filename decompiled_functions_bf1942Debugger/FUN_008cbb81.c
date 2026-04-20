/*
 * Program: BF1942_r.exe
 * Function: FUN_008cbb81
 * Entry: 008cbb81
 * Naming: address-based
 */


undefined4 FUN_008cbb81(uint param_1)

{
  char *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*in_ECX == '\0') &&
     ((param_1 < *(uint *)(in_ECX + 0x3c) || (*(uint *)(in_ECX + 0x40) < param_1)))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_isRendering || (level >= m_minLevel && level <= m_maxLevel)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\LocalMap.cpp");
    FUN_006018db(3,local_3c,0xb48,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x54) + param_1 * 4);
}


