// Function: FUN_006d52a0
// Address: 006d52a0


undefined4 * __fastcall FUN_006d52a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00923960;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[0x10] = 0x14;
  param_1[0x12] = 0x14;
  param_1[0x14] = 0x14;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[10] = 2;
  *(undefined1 *)(param_1 + 0xf) = 1;
  param_1[0x11] = 100;
  param_1[0x13] = 100;
  param_1[0x15] = 0x3f333333;
  param_1[0x16] = 0x3f333333;
  param_1[0x17] = 0x3f333333;
  return param_1;
}


