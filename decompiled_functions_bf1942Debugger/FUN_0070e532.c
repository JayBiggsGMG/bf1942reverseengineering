/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e532
 * Entry: 0070e532
 * Naming: address-based
 */


void FUN_0070e532(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  
  FUN_0070e470(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4),param_2);
  return;
}


