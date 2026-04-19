// Function: FUN_00647e30
// Address: 00647e30


undefined4 * __fastcall FUN_00647e30(undefined4 *param_1)

{
  param_1[4] = &PTR_LAB_00918020;
  *param_1 = &PTR_FUN_00917fc8;
  param_1[4] = &PTR_LAB_00917f98;
  param_1[8] = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 3;
  param_1[0xf] = 0;
  param_1[0x10] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x13));
  param_1[0xd] = 3;
  param_1[0xe] = 3;
  return param_1;
}


