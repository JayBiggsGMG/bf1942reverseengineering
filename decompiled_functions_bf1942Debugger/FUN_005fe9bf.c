/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe9bf
 * Entry: 005fe9bf
 * Naming: address-based
 */


void FUN_005fe9bf(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b60f78;
                    /* WARNING: Could not recover jumptable at 0x005fe9c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  return;
}


