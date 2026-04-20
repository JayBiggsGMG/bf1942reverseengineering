/*
 * Program: BF1942_r.exe
 * Function: FUN_00889ab6
 * Entry: 00889ab6
 * Naming: address-based
 */


void FUN_00889ab6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bad3d0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x10));
  *in_ECX = &PTR_FUN_00ba72c8;
                    /* WARNING: Could not recover jumptable at 0x00889ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  return;
}


