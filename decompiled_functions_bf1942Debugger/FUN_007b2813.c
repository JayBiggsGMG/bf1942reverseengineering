/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2813
 * Entry: 007b2813
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_007b2813(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004,0);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004,0);
  iVar3 = toupper((int)*pcVar1);
  *pcVar2 = (char)iVar3;
  while( true ) {
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,"_",0);
    if (uVar4 == 0xffffffff) break;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,"_",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,uVar4,1," ");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return in_ECX;
}


