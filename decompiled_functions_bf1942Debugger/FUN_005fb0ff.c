/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb0ff
 * Entry: 005fb0ff
 * Naming: address-based
 */


void FUN_005fb0ff(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b608c8;
  in_ECX[1] = &PTR_LAB_00b608b4;
  in_ECX[2] = 1;
  in_ECX[3] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0x10] = 0xffffffff;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0;
  return;
}


