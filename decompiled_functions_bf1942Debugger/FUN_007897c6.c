/*
 * Program: BF1942_r.exe
 * Function: FUN_007897c6
 * Entry: 007897c6
 * Naming: address-based
 */


void FUN_007897c6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8cdcc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe));
  FUN_00772af0();
  return;
}


