// Function: FUN_007ae7c0
// Address: 007ae7c0


undefined4 * __thiscall FUN_007ae7c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0093b2a0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24));
  FUN_007a6870();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


