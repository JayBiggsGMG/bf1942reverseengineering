// Function: FUN_00556010
// Address: 00556010


undefined4 * __fastcall FUN_00556010(undefined4 *param_1)

{
  FUN_0057c7b0();
  *param_1 = &PTR_LAB_008faca0;
  param_1[1] = &PTR_LAB_008fac8c;
  param_1[0x82] = 0;
  if (DAT_009a1a94 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009a1a98,"AXIS_OBJECTIVE_TIMER_TIMED_OUT1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009a1ab4,"ALLIES_OBJECTIVE_TIMER_TIMED_OUT1");
    DAT_009a1a94 = '\x01';
  }
  return param_1;
}


