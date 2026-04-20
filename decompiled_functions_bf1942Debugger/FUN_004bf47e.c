/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf47e
 * Entry: 004bf47e
 * Naming: address-based
 */


void FUN_004bf47e(void)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  FUN_004bf46a();
  FUN_004bf46a();
  FUN_004bf46a();
  FUN_004bf46a();
  FUN_004bf46a();
  *in_ECX = 0;
  in_ECX[0x10] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8),"");
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  return;
}


