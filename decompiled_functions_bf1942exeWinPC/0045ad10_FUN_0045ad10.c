// Function: FUN_0045ad10
// Address: 0045ad10


void __fastcall FUN_0045ad10(char *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_1c,'\n');
  if (DAT_0095f8d4 != (int *)0x0) {
    (**(code **)(*DAT_0095f8d4 + 300))(param_1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


