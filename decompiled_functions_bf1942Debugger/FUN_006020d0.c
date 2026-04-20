/*
 * Program: BF1942_r.exe
 * Function: FUN_006020d0
 * Entry: 006020d0
 * Naming: address-based
 */


void FUN_006020d0(void)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char in_DL;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_00602001();
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (in_ECX);
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](in_ECX,uVar1 - 1);
    if (*pcVar2 != in_DL) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (in_ECX,in_DL);
    }
  }
  return;
}


