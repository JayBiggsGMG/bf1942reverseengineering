// Function: FUN_00632990
// Address: 00632990


undefined4 * __thiscall
FUN_00632990(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_4,param_2);
    *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    param_2 = param_2 + 0x20;
    param_4 = param_4 + 0x20;
  } while (param_2 != param_3);
  *param_1 = param_4;
  return param_1;
}


