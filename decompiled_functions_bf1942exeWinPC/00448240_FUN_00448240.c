// Function: FUN_00448240
// Address: 00448240


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00448240(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,param_2);
    param_1 = param_1 + 0x1c;
  }
  return param_1;
}


