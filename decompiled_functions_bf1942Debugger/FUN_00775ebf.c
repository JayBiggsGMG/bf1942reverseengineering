/*
 * Program: BF1942_r.exe
 * Function: FUN_00775ebf
 * Entry: 00775ebf
 * Naming: address-based
 */


undefined1 FUN_00775ebf(void)

{
  char cVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(char *)(in_ECX + 0x309) == '\0') {
    uStack_8 = 0;
    uStack_c = 0x775f11;
    thunk_FUN_0047aced();
  }
  else {
    uStack_8 = 1;
    uStack_c = 0x775ed8;
    thunk_FUN_0047aced();
    uStack_8 = 0x775ee3;
    cVar1 = thunk_FUN_0047342f();
    if (cVar1 == '\0') {
      *(undefined1 *)(in_ECX + 0x309) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"PB_ENABLE_ERROR");
      FUN_0077e1a1();
    }
  }
  return 1;
}


