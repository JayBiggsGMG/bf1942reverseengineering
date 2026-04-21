// Function: FUN_00542030
// Address: 00542030


undefined4 * __fastcall FUN_00542030(undefined4 *param_1)

{
  FUN_00567100();
  *param_1 = &PTR_LAB_008f7808;
  param_1[1] = &PTR_LAB_008f77f8;
  param_1[0x79] = &PTR_LAB_008f77d4;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined1 *)((int)param_1 + 0x202) = 0;
  param_1[0x81] = 0x40000000;
  param_1[0x82] = 0x41200000;
  param_1[0x83] = 0x3f800000;
  param_1[0x84] = 0x3e4ccccd;
  param_1[0x85] = 0;
  param_1[0x86] = 0x3f800000;
  param_1[0x87] = 0xbf800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x88));
  param_1[0x8f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x90));
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0x3f800000;
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  param_1[0x9c] = 0x759dc150;
  param_1[0x9d] = 0x41200000;
  param_1[0x9e] = 0x3f800000;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0xbf800000;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)((int)param_1 + 0x289) = 0;
  *(undefined1 *)((int)param_1 + 0x28a) = 0;
  *(undefined1 *)((int)param_1 + 0x28b) = 1;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  *(undefined1 *)((int)param_1 + 0x28d) = 0;
  *(undefined1 *)((int)param_1 + 0x28e) = 0;
  *(undefined1 *)((int)param_1 + 0x28f) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  param_1[0xa5] = 0x43160000;
  param_1[0xa6] = 0x3f800000;
  param_1[0xa7] = 0xffffffff;
  param_1[0xa8] = 0;
  *(undefined1 *)((int)param_1 + 0x2a5) = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0xbf800000;
  param_1[0xac] = 0xbf800000;
  *(undefined1 *)(param_1 + 0xad) = 0;
  param_1[0xae] = 0xffffffff;
  FUN_0054d550(0x42,0);
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  param_1[0x98] = 1;
  param_1[0x99] = 0x40400000;
  *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 0xf;
  param_1[0x33] = 0;
  param_1[0x40] = param_1[0x40] | 8;
  return param_1;
}


