// Function: FUN_006585d0
// Address: 006585d0


void __fastcall FUN_006585d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00918f68;
  param_1[1] = &PTR_LAB_00918f38;
  param_1[2] = &PTR_LAB_00918f28;
  param_1[3] = &PTR_LAB_00918f10;
  param_1[4] = &PTR_LAB_00918ee0;
  param_1[5] = &PTR_LAB_00918ed0;
  FUN_00658490();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe5));
  if (param_1[0xd5] != 0) {
    FUN_0045bb60(param_1[0xd5]);
  }
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  FUN_00685da0();
  return;
}


