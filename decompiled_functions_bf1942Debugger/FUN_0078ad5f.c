/*
 * Program: BF1942_r.exe
 * Function: FUN_0078ad5f
 * Entry: 0078ad5f
 * Naming: address-based
 */


void FUN_0078ad5f(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  
  if ((*(byte *)(in_ECX + 0x54) & 2) != 0) {
    uStack_c = 0x78ad6e;
    FUN_0078a786();
    uStack_c = 0x78ad79;
    FUN_0077d7a3();
    if (*(char *)(in_ECX + 0x58) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"CONFIRMATioN_SAVE_RESTART_GAME");
      FUN_0077e2d0();
    }
    if ((*(byte *)(in_ECX + 0x54) & 4) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"CONFIRMATioN_SAVE_RESTART_GAME");
      FUN_0077e2d0();
      *(undefined1 *)(in_ECX + 0x58) = 1;
    }
    if ((*(byte *)(in_ECX + 0x54) & 8) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"CONFIRMATioN_SAVE_RESTART_GAME");
      FUN_0077e2d0();
      *(undefined1 *)(in_ECX + 0x58) = 1;
    }
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  return;
}


