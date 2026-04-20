/*
 * Program: BF1942_r.exe
 * Function: FUN_004b28f9
 * Entry: 004b28f9
 * Naming: address-based
 */


bool FUN_004b28f9(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"dice.ref2.tool.");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  (**(code **)(*DAT_00c4ff20 + 0x20))(local_2c,&local_c);
  local_10 = thunk_FUN_004b1842(local_c);
  bVar1 = local_10 != 0;
  if (bVar1) {
    local_5 = 0;
    thunk_FUN_004b285e(&local_5);
    thunk_FUN_004b2802(&local_10);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return bVar1;
}


