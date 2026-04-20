/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c683
 * Entry: 0070c683
 * Naming: address-based
 */


void FUN_0070c683(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = &PTR_LAB_00b68fd4;
  in_ECX[3] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b82fa8;
  in_ECX[2] = &PTR_LAB_00b82f90;
  in_ECX[3] = &PTR_LAB_00b82f80;
  in_ECX[4] = 1;
  FUN_0070c65b();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x16));
  in_ECX[0x1d] = 0x28;
  in_ECX[0x1e] = 0x28;
  return;
}


