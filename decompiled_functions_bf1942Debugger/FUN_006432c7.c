/*
 * Program: BF1942_r.exe
 * Function: FUN_006432c7
 * Entry: 006432c7
 * Naming: address-based
 */


void FUN_006432c7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b6a220;
                    /* WARNING: Could not recover jumptable at 0x006432d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  return;
}


