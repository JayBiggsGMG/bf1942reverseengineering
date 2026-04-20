/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5cf5
 * Entry: 006a5cf5
 * Naming: address-based
 */


undefined4 FUN_006a5cf5(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int in_ECX;
  uint uVar3;
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0xb0),"");
  if (!bVar1) {
    uVar3 = 0;
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0xb0),uVar3);
      if (*(char *)(uVar3 + param_1) != *pcVar2) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 4);
  }
  return 1;
}


