// Function: FUN_0046f5c0
// Address: 0046f5c0


undefined4 * __thiscall
FUN_0046f5c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_00474600(1,param_8,param_9);
  *param_1 = &PTR_FUN_008d68a4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x13));
  FUN_00471350();
  param_1[0x3f] = param_2;
  param_1[0x3e] = param_7;
  param_1[0x40] = param_3;
  param_1[0x42] = param_5;
  param_1[0x41] = param_4;
  param_1[0x43] = param_6;
  return param_1;
}


