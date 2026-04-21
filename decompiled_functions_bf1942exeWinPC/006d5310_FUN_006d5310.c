// Function: FUN_006d5310
// Address: 006d5310


undefined4 * __thiscall FUN_006d5310(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00923960;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  FUN_0069b2d0();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


