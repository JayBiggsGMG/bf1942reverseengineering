/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7886
 * Entry: 006f7886
 * Naming: address-based
 */


void FUN_006f7886(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b812b0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x47));
  FUN_006f6339();
  FUN_006f631a();
  return;
}


