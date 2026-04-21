// Function: FUN_00441f90
// Address: 00441f90


bool FUN_00441f90(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1c,"ObjectEditor");
  cVar1 = FUN_0046ec60();
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"Benchmark");
    cVar1 = FUN_0046ec60();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,"ObjectAssembler");
      cVar1 = FUN_0046ec60();
      return cVar1 != '\0';
    }
  }
  return false;
}


