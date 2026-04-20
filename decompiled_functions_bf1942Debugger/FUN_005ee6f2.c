/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee6f2
 * Entry: 005ee6f2
 * Naming: address-based
 */


void FUN_005ee6f2(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b5ebf8;
  in_ECX[1] = &PTR_LAB_00b5ebe4;
  FUN_005eca1c(0);
  in_ECX[0x82] = 0x41700000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x83));
  in_ECX[0x7d] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x80] = 0;
  *(undefined1 *)(in_ECX + 0x81) = 0;
  *(undefined1 *)(in_ECX + 0x8a) = 1;
  return;
}


