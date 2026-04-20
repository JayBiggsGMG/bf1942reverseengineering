/*
 * Program: BF1942_r.exe
 * Function: FUN_00716b5e
 * Entry: 00716b5e
 * Naming: address-based
 */


void FUN_00716b5e(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b83c88;
  in_ECX[2] = &PTR_LAB_00b83c74;
  in_ECX[3] = 1;
  thunk_FUN_0042aa27();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1b),"material.map");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x22));
  FUN_00716b33();
  in_ECX[0x2d] = 0x100;
  in_ECX[0x2e] = 5000;
  in_ECX[0x2f] = 0x1000;
  in_ECX[0x30] = 0x3f19999a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31),"bf");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x38),"detailmap.tga");
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x3f] = 0x3f000000;
  in_ECX[0x42] = 0x428c0000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x44));
  in_ECX[0x4b] = 0x3b83126f;
  in_ECX[0x4c] = 0x3c449ba6;
  in_ECX[0x4d] = 0x3c23d70a;
  in_ECX[0x4e] = 0x40a00000;
  return;
}


