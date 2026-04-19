// Function: FUN_00730360
// Address: 00730360


undefined4 * __fastcall FUN_00730360(undefined4 *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_4;
  
  iStack_18 = 0x73036c;
  uStack_4 = param_1;
  FUN_0071f330();
  iStack_18 = 0x730376;
  FUN_006ee750();
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[1] = &PTR_LAB_00934990;
  iStack_18 = (int)&uStack_4 + 3;
  iStack_1c = (int)&uStack_4 + 3;
  *param_1 = &PTR_FUN_009349f8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x44160000;
  param_1[8] = 0x44000000;
  param_1[9] = 0x3f400000;
  param_1[10] = 0x420c0000;
  param_1[0xb] = 0x20;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uStack_20 = 0x7303ea;
  FUN_006530c0();
  iStack_18 = (int)&uStack_4 + 3;
  iStack_1c = (int)&uStack_4 + 3;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  uStack_20 = 0x73040b;
  FUN_006530c0();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  iStack_18 = 0x730429;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x28));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  FUN_0044c430(0);
  iStack_18 = 0;
  iStack_1c = 0;
  uStack_20 = 0x730445;
  FUN_004afba0();
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x2f] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  param_1[0x30] = 0x40400000;
  param_1[0x31] = 0x41000000;
  param_1[0x32] = 0x41700000;
  param_1[0x34] = 0x40c00000;
  return param_1;
}


