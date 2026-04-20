/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd51f
 * Entry: 004bd51f
 * Naming: address-based
 */


void FUN_004bd51f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b31cd8;
  FUN_004bf429();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x13));
  FUN_004c16ed();
  return;
}


