/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00497221
 * Entry: 004081fc
 * Naming: address-based
 */


void thunk_FUN_00497221(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  if (DAT_00c285dc != (int *)0x0) {
    uStack_8 = 0x497233;
    iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
    if ((iVar1 != 0) &&
       ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
        *DAT_00d16f88 !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 *DAT_00d16f88);
      FUN_0077e8e5();
    }
  }
  return;
}


