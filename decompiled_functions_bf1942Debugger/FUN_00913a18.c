/*
 * Program: BF1942_r.exe
 * Function: FUN_00913a18
 * Entry: 00913a18
 * Naming: address-based
 */


void FUN_00913a18(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [20];
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913a2a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913a33;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_44 = local_20;
  uStack_48 = 0x913a41;
  FUN_009136e8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,local_3c);
  FUN_009170cf();
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913a67;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x913a70;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


