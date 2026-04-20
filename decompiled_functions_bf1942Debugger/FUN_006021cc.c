/*
 * Program: BF1942_r.exe
 * Function: FUN_006021cc
 * Entry: 006021cc
 * Naming: address-based
 */


void FUN_006021cc(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int in_EDX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (&DAT_00c4d110 + in_EDX * 0x1c));
  return;
}


