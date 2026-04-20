/*
 * Program: BF1942_r.exe
 * Function: FUN_006a1919
 * Entry: 006a1919
 * Naming: address-based
 */


void FUN_006a1919(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  *(undefined1 *)(in_ECX + 0xd) = 0;
  FUN_006a17a5();
  return;
}


