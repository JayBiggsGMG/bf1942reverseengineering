/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0aed
 * Entry: 006c0aed
 * Naming: address-based
 */


void FUN_006c0aed(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c4d0;
  in_ECX[1] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  FUN_006c0a75();
  FUN_006c0ab1();
  in_ECX[0x10] = 0x3a83126f;
  in_ECX[0x11] = 0x3a83126f;
  FUN_006bfdb8();
  FUN_006bfe64();
  return;
}


