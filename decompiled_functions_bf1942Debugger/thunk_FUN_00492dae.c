/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492dae
 * Entry: 004050c9
 * Naming: address-based
 */


undefined4 thunk_FUN_00492dae(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"BF1942");
    iVar1 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"XPack1");
      thunk_FUN_0048277b(DAT_00c1c248 + 0x7d4);
      iVar1 = FUN_00601cf4();
      thunk_FUN_00482814();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      if (iVar1 == 0) {
        return 1;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"BF1942");
    iVar1 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"XPack2");
      thunk_FUN_0048277b(DAT_00c1c248 + 0x7d4);
      iVar1 = FUN_00601cf4();
      thunk_FUN_00482814();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}


