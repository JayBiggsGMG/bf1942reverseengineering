/*
 * Program: BF1942_r.exe
 * Function: FUN_00913d80
 * Entry: 00913d80
 * Naming: address-based
 */


void FUN_00913d80(void)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00d3b0a4,in_ECX);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_00d3b0a4);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00d3b0a4,uVar1 - 1);
  if ((*pcVar2 != '\\') && (*pcVar2 != '/')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d3b0a4,'/');
  }
  return;
}


