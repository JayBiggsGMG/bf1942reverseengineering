// Function: FUN_0060fe90
// Address: 0060fe90


undefined4 * __fastcall FUN_0060fe90(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00914d78;
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 30000;
  param_1[0x2f] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3c] = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x38));
  QueryPerformanceFrequency((LARGE_INTEGER *)(param_1 + 0x3a));
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((int)param_1 + 0xfd) = 1;
  *(undefined1 *)((int)param_1 + 0xfe) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x43] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x45));
  param_1[0x35] = 0;
  return param_1;
}


