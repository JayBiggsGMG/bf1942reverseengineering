/*
 * Program: BF1942_r.exe
 * Function: FUN_00789a8c
 * Entry: 00789a8c
 * Naming: address-based
 */


void FUN_00789a8c(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[4] = 0xffffffff;
  in_ECX[6] = 0xffffffff;
  in_ECX[0xb] = 0xffffffff;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  *in_ECX = &PTR_FUN_00b8cdcc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe));
  *(undefined1 *)(in_ECX + 0x16) = 0;
  in_ECX[0x15] = 0x20;
  return;
}


