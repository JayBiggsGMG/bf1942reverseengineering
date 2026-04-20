/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042133e
 * Entry: 00402a4f
 * Naming: address-based
 */


void thunk_FUN_0042133e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00421344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1dc),param_1);
  return;
}


