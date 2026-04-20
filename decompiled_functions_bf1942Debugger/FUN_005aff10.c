/*
 * Program: BF1942_r.exe
 * Function: FUN_005aff10
 * Entry: 005aff10
 * Naming: address-based
 */


void FUN_005aff10(void)

{
  undefined4 *in_ECX;
  
  FUN_005c531b();
  *in_ECX = &PTR_LAB_00b56e70;
  in_ECX[1] = &PTR_LAB_00b56e5c;
  in_ECX[0x16] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x17));
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0x41200000;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  in_ECX[0x27] = 0x759dc150;
  in_ECX[0x29] = 0x3f800000;
  in_ECX[0x28] = 0;
  in_ECX[0x2a] = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  in_ECX[0x2c] = 0x759dc150;
  in_ECX[0x2e] = 0x3f800000;
  in_ECX[0x2d] = 0;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0x759dc150;
  in_ECX[0x33] = 0;
  in_ECX[0x32] = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0x759dc150;
  FUN_0057bddf(0x3f800000);
  FUN_0057bddf(0x3f800000);
  FUN_0057bddf(0x3f800000);
  FUN_0057bddf(0x3f800000);
  FUN_005c51ef(0x40,0);
  return;
}


