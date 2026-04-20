/*
 * Program: BF1942_r.exe
 * Function: FUN_006e506b
 * Entry: 006e506b
 * Naming: address-based
 */


void FUN_006e506b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  return;
}


