/*
 * Program: BF1942_r.exe
 * Function: FUN_004bee1a
 * Entry: 004bee1a
 * Naming: address-based
 */


void FUN_004bee1a(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),(char *)param_1[1]);
  return;
}


