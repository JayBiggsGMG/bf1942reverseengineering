/*
 * Program: BF1942_r.exe
 * Function: FUN_008baec0
 * Entry: 008baec0
 * Naming: address-based
 */


void FUN_008baec0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb24e0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24));
  FUN_008b1026();
  return;
}


