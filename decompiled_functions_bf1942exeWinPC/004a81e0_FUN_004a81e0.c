// Function: FUN_004a81e0
// Address: 004a81e0


undefined4 * __thiscall
FUN_004a81e0(undefined4 *param_1,undefined1 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  char *pcVar1;
  uint uVar2;
  uint _Count;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008d8468;
  *(undefined1 *)(param_1 + 3) = param_2;
  uVar2 = 0;
  do {
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_3,uVar2);
    *(char *)((int)param_1 + uVar2 + 0xd) = *pcVar1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 4);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_4);
  if (0x1f < (int)uVar2) {
    uVar2 = 0x1f;
  }
  _Count = uVar2;
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_4);
  strncpy((char *)((int)param_1 + 0x13),pcVar1,_Count);
  *(char *)((int)param_1 + 0x12) = (char)uVar2;
  return param_1;
}


