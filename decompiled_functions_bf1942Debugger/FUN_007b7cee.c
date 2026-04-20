/*
 * Program: BF1942_r.exe
 * Function: FUN_007b7cee
 * Entry: 007b7cee
 * Naming: address-based
 */


void FUN_007b7cee(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00b94b58;
  in_ECX[7] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 10) = 1;
  in_ECX[9] = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 1;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x2b) = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  *(undefined1 *)((int)in_ECX + 0x2e) = 0;
  *(undefined1 *)((int)in_ECX + 0x2f) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x18));
  return;
}


