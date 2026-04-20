/*
 * Program: BF1942_r.exe
 * Function: FUN_0081c036
 * Entry: 0081c036
 * Naming: address-based
 */


void FUN_0081c036(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba58f0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  in_ECX[8] = 0;
  FUN_0081685e();
  FUN_0081ac12();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xf));
  in_ECX[0x16] = 0;
  FUN_0081c00e();
  in_ECX[0x1a] = 0;
  FUN_0081c022();
  FUN_0081b20e();
  in_ECX[0x1a] = in_ECX[0x1c];
  *(undefined1 *)(in_ECX + 0x21) = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  return;
}


