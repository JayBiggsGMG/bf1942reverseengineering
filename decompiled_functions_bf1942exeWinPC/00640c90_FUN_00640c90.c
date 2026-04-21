// Function: FUN_00640c90
// Address: 00640c90


void __fastcall FUN_00640c90(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00917a98;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x47));
  if (param_1[0x3d] != 0) {
    FUN_0045bb60(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
    FUN_0045bb60(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  return;
}


