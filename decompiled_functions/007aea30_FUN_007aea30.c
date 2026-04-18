// Function: FUN_007aea30
// Address: 007aea30


undefined4 * __thiscall
FUN_007aea30(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_007a6840(0,0xbf800000);
  *param_1 = &PTR_FUN_0093b2a0;
  param_1[0xf] = *param_2;
  param_1[0x10] = param_2[1];
  param_1[0x11] = param_2[2];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24));
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x1f] = param_1[0xf];
  param_1[0x20] = param_1[0x10];
  param_1[0x21] = param_1[0x11];
  param_1[1] = param_4;
  param_1[0x23] = param_3;
  param_1[4] = 0x40;
  return param_1;
}


