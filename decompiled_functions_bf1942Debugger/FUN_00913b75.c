/*
 * Program: BF1942_r.exe
 * Function: FUN_00913b75
 * Entry: 00913b75
 * Naming: address-based
 */


void FUN_00913b75(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [20];
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913b87;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913b90;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_44 = local_20;
  uStack_48 = 0x913b9e;
  FUN_009136e8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,local_3c);
  FUN_00917484();
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913bc4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913bcd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


