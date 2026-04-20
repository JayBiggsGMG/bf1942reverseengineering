/*
 * Program: BF1942_r.exe
 * Function: FUN_006f6548
 * Entry: 006f6548
 * Naming: address-based
 */


void FUN_006f6548(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b80cc8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50));
  FUN_006f6339();
  FUN_006f631a();
  FUN_006f62fb();
  return;
}


