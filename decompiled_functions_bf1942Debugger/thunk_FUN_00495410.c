/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00495410
 * Entry: 00402b2b
 * Naming: address-based
 */


void thunk_FUN_00495410(void)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [16];
  undefined4 uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  undefined4 uStack_8;
  
  if (*(char *)(in_ECX + 0x17c) == '\0') {
    iVar2 = thunk_FUN_00494e6c();
    if (iVar2 == 0) {
      DAT_00d16f88 = 0;
    }
    else {
      DAT_00d16f88 = FUN_007a6813();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,"Bf1942/Levels/");
    FUN_007a7444();
    FUN_008f27cf();
    FUN_008f27cf();
    FUN_008f27f3();
    FUN_008f27cf();
    *(undefined1 *)(*(int *)(in_ECX + 0x218) + 0x18) = 1;
    FUN_008f2808();
    FUN_008f27cf();
    thunk_FUN_004760bb();
    uStack_8 = 0;
    uStack_54 = 0x4954d8;
    bVar1 = std::operator==(abStack_24,"Chinese");
    if (bVar1) {
      uStack_8 = *(undefined4 *)(in_ECX + 0x1ac);
    }
    else {
      uStack_54 = 0x4954f1;
      bVar1 = std::operator==(abStack_24,"Japanese");
      if (bVar1) {
        uStack_8 = *(undefined4 *)(in_ECX + 0x1b0);
      }
      else {
        uStack_54 = 0x49550a;
        bVar1 = std::operator==(abStack_24,"Korean");
        if (bVar1) {
          uStack_8 = *(undefined4 *)(in_ECX + 0x1b4);
        }
      }
    }
    FUN_00796ddb();
    FUN_00921ea8();
    FUN_007adc7d();
    FUN_007b1149();
    *(undefined1 *)(in_ECX + 0x17c) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  FUN_00772d68();
  FUN_00787030();
  if (*(char *)(DAT_00c1c248 + 0xa18) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    thunk_FUN_0046fbdc();
    thunk_FUN_00492065();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,abStack_24);
    FUN_0077e1a1();
    *(undefined4 *)(in_ECX + 0x6dc) = 0xffffffff;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  return;
}


