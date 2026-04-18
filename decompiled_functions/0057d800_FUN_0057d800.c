// Function: FUN_0057d800
// Address: 0057d800


undefined4 * __fastcall FUN_0057d800(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008fe298;
  param_1[2] = 1;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0x3f800000;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10));
  return param_1;
}


