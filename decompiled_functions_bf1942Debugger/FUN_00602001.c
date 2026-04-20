/*
 * Program: BF1942_r.exe
 * Function: FUN_00602001
 * Entry: 00602001
 * Naming: address-based
 */


void FUN_00602001(void)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char in_DL;
  uint uVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](in_ECX,uVar3);
      if (*pcVar2 == '/') {
LAB_0060202e:
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](in_ECX,uVar3);
        *pcVar2 = in_DL;
      }
      else {
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](in_ECX,uVar3);
        if (*pcVar2 == '\\') goto LAB_0060202e;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}


