// Function: FUN_004918c0
// Address: 004918c0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_004918c0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,undefined4 *param_5,undefined4 param_6)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,param_2);
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = *param_5;
  *(undefined4 *)(param_1 + 0x20) = param_5[1];
  *(undefined4 *)(param_1 + 0x24) = param_5[2];
  *(undefined4 *)(param_1 + 0x2c) = param_6;
  return param_1;
}


