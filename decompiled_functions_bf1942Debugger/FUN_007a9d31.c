/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9d31
 * Entry: 007a9d31
 * Naming: address-based
 */


void FUN_007a9d31(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b9274c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  FUN_00772af0();
  return;
}


