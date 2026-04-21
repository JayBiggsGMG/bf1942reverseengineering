// Function: FUN_0040cb00
// Address: 0040cb00


int * __thiscall
FUN_0040cb00(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  if (param_2 == param_3) {
    *param_1 = (int)param_4;
    return param_1;
  }
  do {
    param_3 = param_3 + -0x1c;
    param_4 = param_4 + -0x1c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_4,param_3);
  } while (param_3 != param_2);
  *param_1 = (int)param_4;
  return param_1;
}


