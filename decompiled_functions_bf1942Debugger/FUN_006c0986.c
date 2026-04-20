/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0986
 * Entry: 006c0986
 * Naming: address-based
 */


void FUN_006c0986(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c4d0;
  FUN_006c0035();
  FUN_006bff8d();
                    /* WARNING: Could not recover jumptable at 0x006c09a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  return;
}


