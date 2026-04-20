/*
 * Program: BF1942_r.exe
 * Function: FUN_006f79a0
 * Entry: 006f79a0
 * Naming: address-based
 */


undefined4 FUN_006f79a0(uint param_1,int param_2,int param_3)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 8) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  *(int *)(in_ECX + 0x10) = param_3;
  *(uint *)(in_ECX + 0x18) = param_1;
  *(int *)(in_ECX + 0x1c) = param_2;
  *(uint *)(in_ECX + 0x14) = (uint)(param_2 != 0) * 2 + 2;
  if ((param_1 & 2) == 0) {
    if (param_3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_indexCount > 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendMisc\\MemIndexBlock.cpp");
      FUN_006018db(3,local_3c,0x7e,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    FUN_006f792e();
  }
  return 1;
}


