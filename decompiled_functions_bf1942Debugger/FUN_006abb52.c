/*
 * Program: BF1942_r.exe
 * Function: FUN_006abb52
 * Entry: 006abb52
 * Naming: address-based
 */


void FUN_006abb52(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7b150;
  FUN_006aaa38();
                    /* WARNING: Could not recover jumptable at 0x006abb67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x45));
  return;
}


