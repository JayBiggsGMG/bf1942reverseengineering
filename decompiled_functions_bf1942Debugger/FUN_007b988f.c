/*
 * Program: BF1942_r.exe
 * Function: FUN_007b988f
 * Entry: 007b988f
 * Naming: address-based
 */


void FUN_007b988f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b94f1c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  FUN_00772af0();
  return;
}


