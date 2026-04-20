/*
 * Program: BF1942_r.exe
 * Function: FUN_00601de9
 * Entry: 00601de9
 * Naming: address-based
 */


void FUN_00601de9(void)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  uint uVar5;
  
  uVar5 = 0;
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (in_ECX);
  if (uVar1 != 0) {
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](in_ECX,uVar5);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](in_ECX,uVar5);
      iVar4 = tolower((int)*pcVar2);
      *pcVar3 = (char)iVar4;
      uVar5 = uVar5 + 1;
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(in_ECX);
    } while (uVar5 < uVar1);
  }
  return;
}


