/*
 * Program: BF1942_r.exe
 * Function: FUN_00643385
 * Entry: 00643385
 * Naming: address-based
 */


char FUN_00643385(void)

{
  bool bVar1;
  char cVar2;
  int in_ECX;
  
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x1078),
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x10b0));
  if (bVar1) {
    cVar2 = '\0';
  }
  else {
    bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x1094),
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x10cc));
    cVar2 = '\x01' - bVar1;
  }
  return cVar2;
}


