/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc6f3
 * Entry: 005cc6f3
 * Naming: address-based
 */


void FUN_005cc6f3(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  bVar1 = std::operator==(in_EDX,"Empty");
  if ((!bVar1) && (bVar1 = std::operator==(in_EDX,"empty"), !bVar1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,in_EDX);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,"");
  return;
}


