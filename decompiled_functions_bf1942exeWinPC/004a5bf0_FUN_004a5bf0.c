// Function: FUN_004a5bf0
// Address: 004a5bf0


undefined4 * __thiscall
FUN_004a5bf0(undefined4 *param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined1 param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  uint _Count;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008db4d4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size(param_3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size(param_5);
  *(undefined1 *)((int)param_1 + 0xf) = param_4;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_3);
  pcVar4 = pcVar2 + 1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = (int)pcVar2 - (int)pcVar4;
  if (0x3e < uVar3) {
    uVar3 = 0x3f;
  }
  *(char *)((int)param_1 + 0xd) = (char)uVar3;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_5);
  pcVar4 = pcVar2 + 1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = (int)pcVar2 - (int)pcVar4;
  if (0x1e < uVar3) {
    uVar3 = 0x1f;
  }
  _Count = (uint)*(byte *)((int)param_1 + 0xd);
  *(char *)((int)param_1 + 0xe) = (char)uVar3;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_3);
  strncpy((char *)(param_1 + 4),pcVar4,_Count);
  *(undefined1 *)(*(byte *)((int)param_1 + 0xd) + 0x10 + (int)param_1) = 0;
  uVar3 = (uint)*(byte *)((int)param_1 + 0xe);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_5);
  strncpy((char *)(param_1 + 0x14),pcVar4,uVar3);
  *(undefined1 *)(*(byte *)((int)param_1 + 0xe) + 0x50 + (int)param_1) = 0;
  return param_1;
}


