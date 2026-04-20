/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cc2a
 * Entry: 0050cc2a
 * Naming: address-based
 */


void FUN_0050cc2a(undefined1 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_3)

{
  char *pcVar1;
  undefined4 *in_ECX;
  uint uVar2;
  uint _Count;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b33fbc;
  *(undefined1 *)(in_ECX + 3) = param_1;
  uVar2 = 0;
  do {
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_2,uVar2);
    *(char *)((int)in_ECX + uVar2 + 0xd) = *pcVar1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 4);
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_3);
  if (0x1f < (int)uVar2) {
    uVar2 = 0x1f;
  }
  _Count = uVar2;
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_3);
  strncpy((char *)((int)in_ECX + 0x13),pcVar1,_Count);
  *(char *)((int)in_ECX + 0x12) = (char)uVar2;
  return;
}


