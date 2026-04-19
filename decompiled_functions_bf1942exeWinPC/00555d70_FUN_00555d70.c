// Function: FUN_00555d70
// Address: 00555d70


undefined4 * __fastcall FUN_00555d70(undefined4 *param_1)

{
  FUN_0057c7b0();
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *param_1 = &PTR_LAB_008faab8;
  param_1[1] = &PTR_LAB_008faaa8;
  if (DAT_009a1a50 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009a1a54,"AXIS_OBJECTIVE_ACCOMPLISHED1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009a1a70,"ALLIES_OBJECTIVE_ACCOMPLISHED1");
    DAT_009a1a50 = '\x01';
  }
  return param_1;
}


