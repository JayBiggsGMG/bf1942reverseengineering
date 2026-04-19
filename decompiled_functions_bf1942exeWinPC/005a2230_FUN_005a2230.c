// Function: FUN_005a2230
// Address: 005a2230


undefined4 * __thiscall FUN_005a2230(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int local_8 [2];
  
  *param_1 = &PTR_FUN_009033a8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x400;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 10;
  param_1[0x4e] = 0x4d;
  param_1[0x4f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50),"> ");
  param_1[0x57] = 8;
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x5b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x62));
  param_1[0x69] = 1;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x6a);
  iVar1 = 0xc;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    this = this + 0x1c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0xbe] = 0;
  param_1[0xbf] = 10000;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  *(undefined1 *)((int)param_1 + 0x309) = 1;
  *(undefined1 *)((int)param_1 + 0x30a) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc3));
  param_1[0xca] = 0;
  local_8[0] = 10;
  do {
    FUN_005a21b0();
    local_8[0] = local_8[0] + -1;
  } while (local_8[0] != 0);
  param_1[0x23d] = param_1 + 0xcb;
  param_1[0x23e] = 0;
  *(undefined1 *)(param_1 + 0x23f) = 0;
  FUN_0044b9c0(&param_2,&param_2);
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  *(undefined1 *)(param_1 + 0x245) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  if ((char)param_2 == '\0') {
    param_2 = param_1;
    FUN_007fcaf0(local_8,&param_2);
  }
  return param_1;
}


