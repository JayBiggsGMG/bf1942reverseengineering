/*
 * Program: BF1942_r.exe
 * Function: FUN_007b1878
 * Entry: 007b1878
 * Naming: address-based
 */


undefined4 FUN_007b1878(void)

{
  char cVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [20];
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [20];
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*DAT_00d16f88 != 0) {
    pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    uStack_4c = 0x7b1899;
    cVar1 = thunk_FUN_00476a08();
    if (cVar1 != '\0') {
      if (((*(int *)(DAT_00c1de90 + 0x6dc) == -1) ||
          (*(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) == 0)) || (*(int *)(in_ECX + 0x80) != 0))
      {
        if (*(int *)(in_ECX + 0x80) == 2) {
          *(int *)(in_ECX + 0x80) = 0;
        }
        pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x7b194b;
        FUN_007b1d92();
        pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x7b1958;
        FUN_007ab7f3();
        pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x7b1963;
        FUN_0077baf2();
        if (DAT_00c06104 == 0) {
          pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x7b1972;
          FUN_007b15fa();
        }
        else {
          uStack_68 = 0x7b1984;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_60,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_7c,"+continueSkirmish 1");
          thunk_FUN_0048ca01();
        }
      }
      else {
        *(int *)(in_ECX + 0x80) = 1;
        pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x7b1934;
        FUN_0077bb27();
      }
      return 1;
    }
    pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b18a6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbStack_48 = local_3c;
    uStack_4c = 0x7b18b5;
    thunk_FUN_0046fbdc();
    pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b18bf;
    thunk_FUN_00492065();
    pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b18c8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    uStack_68 = 0x7b18d7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,local_20);
    FUN_0077e1a1();
    *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 0xffffffff;
    pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b18f7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


