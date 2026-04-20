/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa207
 * Entry: 007aa207
 * Naming: address-based
 */


void FUN_007aa207(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b9274c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  in_ECX[0xc] = 0x3f800000;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0x10] = 0x14;
  in_ECX[0x12] = 0x14;
  in_ECX[0x15] = 0x3f333333;
  in_ECX[0x14] = 0x14;
  in_ECX[0x16] = 0x3f333333;
  in_ECX[10] = 2;
  in_ECX[0x17] = 0x3f333333;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  *(undefined1 *)((int)in_ECX + 0x2e) = 0;
  *(undefined1 *)(in_ECX + 0xf) = 1;
  in_ECX[0x11] = 100;
  in_ECX[0x13] = 100;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  return;
}


