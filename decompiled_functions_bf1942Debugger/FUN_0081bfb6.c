/*
 * Program: BF1942_r.exe
 * Function: FUN_0081bfb6
 * Entry: 0081bfb6
 * Naming: address-based
 */


void FUN_0081bfb6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba58f0;
  FUN_0081ba6d();
  if (DAT_00d34dc8 == in_ECX) {
    DAT_00d34dc8 = (undefined4 *)0x0;
  }
  FUN_0081b3a3();
  FUN_0081bf72();
  FUN_0081bf47();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xf));
  FUN_0081bf14();
  FUN_00816730();
                    /* WARNING: Could not recover jumptable at 0x0081c008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  return;
}


