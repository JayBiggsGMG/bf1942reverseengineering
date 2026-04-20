/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae347
 * Entry: 006ae347
 * Naming: address-based
 */


void FUN_006ae347(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x006ae34a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3c),param_1);
  return;
}


