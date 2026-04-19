// Function: FUN_005cc820
// Address: 005cc820


undefined4 * __fastcall FUN_005cc820(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_LAB_008c418c;
  *param_1 = &PTR_FUN_009087c4;
  param_1[1] = &PTR_LAB_009087b4;
  param_1[2] = 1;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10));
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}


