/*
 * Program: BF1942_r.exe
 * Function: FUN_005cbc45
 * Entry: 005cbc45
 * Naming: address-based
 */


void FUN_005cbc45(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  in_ECX[0x80] = &PTR_LAB_00b5b104;
  *in_ECX = &PTR_LAB_00b5b1c8;
  in_ECX[1] = &PTR_LAB_00b5b1b8;
  in_ECX[0x79] = &PTR_LAB_00b5b194;
  in_ECX[0x80] = &PTR_LAB_00b5b174;
  in_ECX[0x81] = 1;
  in_ECX[0x82] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x83));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x8a));
  in_ECX[0x91] = 0x3f19999a;
  in_ECX[0x92] = 0x3f19999a;
  in_ECX[0x93] = 0x3f19999a;
  in_ECX[0x94] = 0x3ecccccd;
  in_ECX[0x95] = 0x3ecccccd;
  return;
}


