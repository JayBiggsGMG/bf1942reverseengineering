/*
 * Program: BF1942_r.exe
 * Function: FUN_00913bd0
 * Entry: 00913bd0
 * Naming: address-based
 */


void FUN_00913bd0(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [20];
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913be2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913beb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_44 = local_20;
  uStack_48 = 0x913bf9;
  FUN_009136e8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,local_3c);
  FUN_009175db();
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913c1f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913c28;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


