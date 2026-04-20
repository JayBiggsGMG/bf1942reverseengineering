/*
 * Program: BF1942_r.exe
 * Function: FUN_00916262
 * Entry: 00916262
 * Naming: address-based
 */


void FUN_00916262(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bc0ed0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x17));
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[2] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0xd] = 0;
  in_ECX[1] = 0x3f800000;
  in_ECX[0xe] = 0;
  in_ECX[4] = 0;
  in_ECX[0xf] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)((int)in_ECX + 0x79) = 0;
  in_ECX[0x16] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 1;
  in_ECX[3] = 0x7f7fffff;
  in_ECX[8] = 0x3f800000;
  return;
}


