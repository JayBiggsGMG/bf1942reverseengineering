// Function: FUN_00547c90
// Address: 00547c90


undefined4 * __fastcall FUN_00547c90(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_0054d090();
  *param_1 = &PTR_FUN_008f8178;
  param_1[1] = &PTR_LAB_008f8164;
  param_1[0x79] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x7a));
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x84] = 0x41f00000;
  param_1[0x86] = 0x41f00000;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x89) = 0;
  param_1[0x8d] = 0;
  param_1[0x85] = 0x42700000;
  param_1[0x87] = 0x42c80000;
  *(undefined1 *)((int)param_1 + 0x225) = 1;
  param_1[0x8a] = 0xffffffff;
  param_1[0x8b] = 1;
  param_1[0x8c] = 0x40a00000;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x249) = 0;
  param_1[0x91] = 0x3f800000;
  return param_1;
}


