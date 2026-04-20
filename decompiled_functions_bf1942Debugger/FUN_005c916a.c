/*
 * Program: BF1942_r.exe
 * Function: FUN_005c916a
 * Entry: 005c916a
 * Naming: address-based
 */


void FUN_005c916a(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *in_ECX = &PTR_LAB_00b5a6f8;
  in_ECX[1] = &PTR_LAB_00b5a6e8;
  in_ECX[0x79] = &PTR_LAB_00b5a6c4;
  in_ECX[0x80] = 1;
  FUN_005c7688(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x85));
  FUN_005c76d0(0);
  in_ECX[0x90] = 0x3f000000;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0;
  FUN_005c763e(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x98));
  *(undefined1 *)(in_ECX + 0x9f) = 0;
  thunk_FUN_0042aa27();
  return;
}


