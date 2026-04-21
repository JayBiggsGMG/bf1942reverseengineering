// Function: FUN_00726200
// Address: 00726200


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00726200(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            uint param_3)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (param_3 < (uint)((*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x1c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_3 * 0x1c + *(int *)(param_1 + 0x2c)));
      return param_2;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
  return param_2;
}


