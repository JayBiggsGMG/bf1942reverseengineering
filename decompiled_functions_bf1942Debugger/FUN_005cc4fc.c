/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc4fc
 * Entry: 005cc4fc
 * Naming: address-based
 */


void FUN_005cc4fc(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005cc502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x25c),param_1);
  return;
}


