// Function: FUN_0064f9b0
// Address: 0064f9b0


undefined4 * __thiscall FUN_0064f9b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0091869c;
  if (param_1[0x14] != 0) {
    FUN_0045bb60(param_1[0x14]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3));
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


