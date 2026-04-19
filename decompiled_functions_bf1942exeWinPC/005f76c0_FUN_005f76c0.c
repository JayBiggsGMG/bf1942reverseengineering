// Function: FUN_005f76c0
// Address: 005f76c0


void __thiscall FUN_005f76c0(int param_1,int param_2)

{
  if (((-1 < param_2) && (param_2 < 0x80)) &&
     (param_1 = param_2 * 0x20 + param_1, *(int *)(param_1 + 0x18) != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009bfcf0,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4));
    DAT_0095970c = param_2;
  }
  return;
}


