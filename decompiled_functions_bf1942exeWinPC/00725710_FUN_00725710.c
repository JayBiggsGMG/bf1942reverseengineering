// Function: FUN_00725710
// Address: 00725710


undefined4 * __thiscall FUN_00725710(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_009336a4;
  if (param_1[0xd] != 0) {
    FUN_0045bb60(param_1[0xd]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x12));
  if (param_1[0xf] != 0) {
    FUN_0045bb60(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


