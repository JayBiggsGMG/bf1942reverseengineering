/*
 * Program: BF1942_r.exe
 * Function: FUN_00712e07
 * Entry: 00712e07
 * Naming: address-based
 */


void FUN_00712e07(void)

{
  undefined4 *in_ECX;
  
  FUN_0071282e();
  *in_ECX = &PTR_LAB_00b83938;
  in_ECX[4] = 1;
  FUN_007127d1();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xf));
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)((int)in_ECX + 0x6d) = 0;
  *(undefined1 *)((int)in_ECX + 0x6e) = 0;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x1f] = 0x3ecccccd;
  in_ECX[0x20] = 0x3ecccccd;
  in_ECX[0x21] = 0x3ecccccd;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x72));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x79));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x80));
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  FUN_00711c8a();
  FUN_00711561();
  return;
}


