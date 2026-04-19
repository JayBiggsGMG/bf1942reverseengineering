// Function: FUN_007fe810
// Address: 007fe810


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_007fe810(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> param_5)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,param_2);
  param_1[0x1e] = param_5;
  param_1[0x1c] = param_3;
  param_1[0x1d] = param_4;
  return param_1;
}


