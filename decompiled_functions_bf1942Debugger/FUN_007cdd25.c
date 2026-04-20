/*
 * Program: BF1942_r.exe
 * Function: FUN_007cdd25
 * Entry: 007cdd25
 * Naming: address-based
 */


undefined1 * FUN_007cdd25(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 6) {
    uStack_34 = 0x7cdd42;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uStack_34 = **(undefined4 **)(in_ECX + 0x30);
    uStack_38 = **(undefined4 **)(in_ECX + 0x2c);
    uStack_3c = **(undefined4 **)(in_ECX + 0x28);
    uStack_40 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_5c,local_20);
    FUN_00818b12();
    uVar1 = FUN_0081b7d4();
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


