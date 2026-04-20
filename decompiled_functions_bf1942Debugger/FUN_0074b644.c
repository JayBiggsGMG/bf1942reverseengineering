/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b644
 * Entry: 0074b644
 * Naming: address-based
 */


void FUN_0074b644(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b88968;
  in_ECX[4] = &PTR_LAB_00b88934;
  in_ECX[5] = &PTR_LAB_00b888f8;
  FUN_0074ab74();
  FUN_0074b125();
  FUN_0074b1c8();
  FUN_0073f569(in_ECX);
                    /* WARNING: Could not recover jumptable at 0x0074b67b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1c));
  return;
}


