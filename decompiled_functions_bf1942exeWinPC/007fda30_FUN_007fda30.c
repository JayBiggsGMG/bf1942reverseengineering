// Function: FUN_007fda30
// Address: 007fda30


void FUN_007fda30(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [20];
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fda40;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fda4a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  pbStack_40 = local_38;
  uStack_44 = 0x7fda5a;
  FUN_007fd570();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,local_1c);
  FUN_007ffa90();
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fda83;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fda8d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


