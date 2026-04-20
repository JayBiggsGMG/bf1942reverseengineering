/*
 * Program: BF1942_r.exe
 * Function: FUN_0072dbf1
 * Entry: 0072dbf1
 * Naming: address-based
 */


void FUN_0072dbf1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85514;
                    /* WARNING: Could not recover jumptable at 0x0072dbfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  return;
}


