/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b28f9
 * Entry: 0040745f
 * Naming: address-based
 */


bool thunk_FUN_004b28f9(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  int iStack_10;
  undefined4 uStack_c;
  undefined1 uStack_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"dice.ref2.tool.");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_2c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  (**(code **)(*DAT_00c4ff20 + 0x20))(abStack_2c,&uStack_c);
  iStack_10 = thunk_FUN_004b1842(uStack_c);
  bVar1 = iStack_10 != 0;
  if (bVar1) {
    uStack_5 = 0;
    thunk_FUN_004b285e(&uStack_5);
    thunk_FUN_004b2802(&iStack_10);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return bVar1;
}


