/*
 * Program: BF1942_r.exe
 * Function: FUN_006aba90
 * Entry: 006aba90
 * Naming: address-based
 */


void FUN_006aba90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7b150;
  in_ECX[1] = 1;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 30000;
  in_ECX[0x2f] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  FUN_006a5543();
  in_ECX[0x3e] = 0;
  *(undefined1 *)(in_ECX + 0x3f) = 0;
  *(undefined1 *)((int)in_ECX + 0xfd) = 1;
  *(undefined1 *)((int)in_ECX + 0xfe) = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  *(undefined1 *)(in_ECX + 0x42) = 0;
  in_ECX[0x43] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x45));
  in_ECX[0x35] = 0;
  return;
}


