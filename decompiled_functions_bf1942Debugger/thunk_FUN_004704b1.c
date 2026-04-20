/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004704b1
 * Entry: 00401c26
 * Naming: address-based
 */


bool thunk_FUN_004704b1(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"ObjectEditor");
  cVar1 = thunk_FUN_004b28f9();
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"Benchmark");
    cVar1 = thunk_FUN_004b28f9();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"ObjectAssembler");
      cVar1 = thunk_FUN_004b28f9();
      return cVar1 != '\0';
    }
  }
  return false;
}


