// Function: FUN_006e3650
// Address: 006e3650


undefined4 * __thiscall FUN_006e3650(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_009258a4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x18));
  FUN_0069b2d0();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


