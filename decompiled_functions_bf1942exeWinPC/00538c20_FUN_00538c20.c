// Function: FUN_00538c20
// Address: 00538c20


undefined4 * __fastcall FUN_00538c20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0054d640();
  *param_1 = &PTR_LAB_008f6840;
  param_1[1] = &PTR_LAB_008f682c;
  param_1[0x16] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x17));
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x41200000;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x27] = 0x759dc150;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2c] = 0x759dc150;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0x759dc150;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x36] = 0x759dc150;
  param_1[0x37] = 0x3f800000;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  puVar1 = param_1 + 0x38;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x37];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0xa1] = 0x3f800000;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  puVar1 = param_1 + 0xa2;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0xa1];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x10b] = 0x3f800000;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  puVar1 = param_1 + 0x10c;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x10b];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x175] = 0x3f800000;
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0;
  param_1[0x1de] = 0;
  puVar1 = param_1 + 0x176;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x175];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0054d550(0x40,0);
  return param_1;
}


