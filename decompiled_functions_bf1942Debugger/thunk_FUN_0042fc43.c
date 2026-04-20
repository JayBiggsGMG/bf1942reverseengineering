/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042fc43
 * Entry: 00405303
 * Naming: address-based
 */


void thunk_FUN_0042fc43(undefined4 param_1,undefined4 param_2,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2),param_3);
  return;
}


