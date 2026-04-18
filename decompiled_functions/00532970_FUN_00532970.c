// Function: FUN_00532970
// Address: 00532970


undefined4 * __fastcall FUN_00532970(undefined4 *param_1)

{
  FUN_00567100();
  param_1[0x80] = &PTR_LAB_008f54e4;
  *param_1 = &PTR_FUN_008f5550;
  param_1[1] = &PTR_LAB_008f5540;
  param_1[0x79] = &PTR_LAB_008f551c;
  param_1[0x80] = &PTR_LAB_008f5500;
  param_1[0x81] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x82));
  return param_1;
}


