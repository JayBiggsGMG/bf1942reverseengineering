/*
 * Program: BF1942_r.exe
 * Function: FUN_004d79d6
 * Entry: 004d79d6
 * Naming: address-based
 */


void FUN_004d79d6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  *(undefined1 *)(in_ECX + 0xb) = 1;
  *(undefined1 *)((int)in_ECX + 0x2d) = 1;
  FUN_004d5fb2(0);
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  *(undefined1 *)((int)in_ECX + 0x42) = 0;
  *(undefined1 *)((int)in_ECX + 0x43) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  return;
}


