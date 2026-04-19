// Function: FUN_00837920
// Address: 00837920


undefined4 * __fastcall FUN_00837920(undefined4 *param_1)

{
  FUN_008386c0();
  *param_1 = &PTR_FUN_0094bacc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb));
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  return param_1;
}


