// Function: FUN_007fdaa0
// Address: 007fdaa0


void FUN_007fdaa0(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [20];
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fdab0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fdaba;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  pbStack_40 = local_38;
  uStack_44 = 0x7fdaca;
  FUN_007fd570();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,local_1c);
  FUN_007ffbe0();
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fdaf3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fdafd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


