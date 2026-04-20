/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f6fa
 * Entry: 0096f6fa
 * Naming: address-based
 */


void FUN_0096f6fa(void)

{
  undefined4 *in_ECX;
  
  FUN_00970d4f();
  *in_ECX = &PTR_FUN_00bcc6f4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[7] = 0;
  memset(in_ECX + 2,0,0x12);
  in_ECX[8] = 0;
  return;
}


