/*
 * Program: BF1942_r.exe
 * Function: FUN_00700df2
 * Entry: 00700df2
 * Naming: address-based
 */


void FUN_00700df2(void)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = &PTR_LAB_00b82350;
  *in_ECX = &PTR_LAB_00b822d8;
  in_ECX[4] = &PTR_LAB_00b822a4;
  in_ECX[8] = 1;
  in_ECX[9] = 0;
  in_ECX[0x11] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 3;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0xf;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x13));
  in_ECX[0xd] = 3;
  in_ECX[0xe] = 3;
  return;
}


