/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae589
 * Entry: 006ae589
 * Naming: address-based
 */


void FUN_006ae589(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),param_1);
  return;
}


