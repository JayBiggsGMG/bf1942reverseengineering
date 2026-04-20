/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab460
 * Entry: 00406843
 * Naming: address-based
 */


void thunk_FUN_004ab460(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [16];
  undefined4 uStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_7c;
  char *pcStack_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_74;
  char *pcStack_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  if (*(char *)(in_ECX + 0x154) == '\0') {
    FUN_00604db6();
    iVar2 = FUN_00772f4d();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcStack_70 = (char *)(iVar2 + 4);
    }
    else {
      pcStack_70 = *(char **)(iVar2 + 4);
    }
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb07f74;
    pbStack_7c = abStack_40;
    pcStack_78 = "%s/%s/%s";
    uStack_80 = 0x4ab4b2;
    FUN_00601cbf();
    puVar3 = (undefined4 *)0x0;
    pcStack_70 = (char *)0x1;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_90,abStack_40);
    pcStack_78 = (char *)thunk_FUN_0047640c(abStack_24);
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4ab4e2;
    cVar1 = FUN_00605358();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if (cVar1 != '\0') {
      if (*(undefined4 **)(in_ECX + 0x14c) != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x14c);
      }
      for (; puVar3 != *(undefined4 **)(in_ECX + 0x14c); puVar3 = (undefined4 *)*puVar3) {
        pcStack_70 = (char *)0x4ab512;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar3 + 2));
        pbStack_74 = abStack_5c;
        pcStack_70 = "game.addPlayerToBuddyListByName \"%s\"\n";
        pcStack_78 = (char *)0x4ab52d;
        FUN_00601cbf();
        pcStack_70 = (char *)0x4ab539;
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      }
      thunk_FUN_00604d7c();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    FUN_00604dbc();
  }
  return;
}


