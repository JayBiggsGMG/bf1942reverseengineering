// Function: FUN_006b3a20
// Address: 006b3a20


void __fastcall FUN_006b3a20(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  if ((*(byte *)(param_1 + 0x54) & 2) != 0) {
    uStack_8 = 0x6b3a32;
    FUN_006b3720();
    uStack_8 = 0x6b3a3d;
    FUN_006a6ce0();
    if (*(char *)(param_1 + 0x58) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"CONFIRMATioN_SAVE_RESTART_GAME");
      FUN_006a7630();
    }
    if ((*(byte *)(param_1 + 0x54) & 4) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"CONFIRMATioN_SAVE_RESTART_GAME");
      FUN_006a7630();
      *(undefined1 *)(param_1 + 0x58) = 1;
    }
    if ((*(byte *)(param_1 + 0x54) & 8) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"CONFIRMATioN_SAVE_RESTART_GAME");
      FUN_006a7630();
      *(undefined1 *)(param_1 + 0x58) = 1;
    }
    *(undefined4 *)(param_1 + 0x54) = 1;
  }
  return;
}


