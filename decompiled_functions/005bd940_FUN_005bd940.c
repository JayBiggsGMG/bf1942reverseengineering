// Function: FUN_005bd940
// Address: 005bd940


void __thiscall
FUN_005bd940(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(param_2);
  return;
}


