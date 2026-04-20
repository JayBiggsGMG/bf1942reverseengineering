/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdcc2
 * Entry: 005cdcc2
 * Naming: address-based
 */


void FUN_005cdcc2(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int in_EDX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (&DAT_00c4c99c + in_EDX * 0x1c),in_ECX);
  return;
}


