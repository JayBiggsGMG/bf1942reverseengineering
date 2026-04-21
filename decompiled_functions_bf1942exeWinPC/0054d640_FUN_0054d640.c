// Function: FUN_0054d640
// Address: 0054d640


undefined4 * __fastcall FUN_0054d640(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_LAB_008c418c;
  *param_1 = &PTR_LAB_008dcaa8;
  param_1[1] = &PTR_LAB_008dca98;
  uStack_4 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 9));
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x15] = 0x3f800000;
  return param_1;
}


