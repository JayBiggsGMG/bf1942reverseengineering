// Function: FUN_00583bf0
// Address: 00583bf0


void __fastcall FUN_00583bf0(undefined4 param_1,uint param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_80,param_2);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  FUN_0059aa60();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return;
}


