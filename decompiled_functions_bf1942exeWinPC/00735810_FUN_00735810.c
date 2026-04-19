// Function: FUN_00735810
// Address: 00735810


undefined4 * __thiscall FUN_00735810(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00935a70;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8));
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


