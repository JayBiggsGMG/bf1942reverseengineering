/*
 * Program: BF1942_r.exe
 * Function: FUN_00705288
 * Entry: 00705288
 * Naming: address-based
 */


void FUN_00705288(void)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}


