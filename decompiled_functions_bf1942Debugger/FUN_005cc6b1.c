/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc6b1
 * Entry: 005cc6b1
 * Naming: address-based
 */


void FUN_005cc6b1(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005cc6b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2cc),param_1);
  return;
}


