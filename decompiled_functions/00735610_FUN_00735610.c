// Function: FUN_00735610
// Address: 00735610


void __fastcall FUN_00735610(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_0045bb60(*param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x67));
  if (param_1[100] != 0) {
    FUN_0045bb60(param_1[100]);
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  FUN_007354f0(&local_4,*(undefined4 *)param_1[0x10],(undefined4 *)param_1[0x10]);
  FUN_0045bb60(param_1[0x10]);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_007354f0(&local_4,*(undefined4 *)param_1[0xd],(undefined4 *)param_1[0xd]);
  FUN_0045bb60(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}


