// Function: FUN_00555970
// Address: 00555970


undefined4 * __fastcall FUN_00555970(undefined4 *param_1)

{
  FUN_0057c7b0();
  *param_1 = &PTR_LAB_008fa8c8;
  param_1[1] = &PTR_LAB_008fa8b8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x82));
  if (DAT_009a1a0c == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009a1a10,"AXIS_DESTROYED_OBJECTIVE1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009a1a2c,"ALLIES_DESTROYED_OBJECTIVE1");
    DAT_009a1a0c = '\x01';
  }
  return param_1;
}


