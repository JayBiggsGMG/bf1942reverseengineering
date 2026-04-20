/*
 * Program: BF1942_r.exe
 * Function: FUN_005c531b
 * Entry: 005c531b
 * Naming: address-based
 */


void FUN_005c531b(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b3bf50;
  in_ECX[1] = &PTR_LAB_00b3bf40;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 9));
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  FUN_0058061f();
  in_ECX[0x15] = 0x3f800000;
  return;
}


