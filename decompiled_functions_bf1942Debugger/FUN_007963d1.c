/*
 * Program: BF1942_r.exe
 * Function: FUN_007963d1
 * Entry: 007963d1
 * Naming: address-based
 */


void FUN_007963d1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b901c0;
  in_ECX[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  in_ECX[0x12] = 10;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 5;
  in_ECX[0x15] = 0x14;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x20;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x19));
  in_ECX[0x22] = 100;
  in_ECX[0x23] = 100;
  in_ECX[0x21] = 0x32;
  in_ECX[0x24] = 0x14;
  in_ECX[0x25] = 1;
  in_ECX[0x26] = 1;
  in_ECX[0x27] = 0x4b;
  in_ECX[0x28] = 0x14;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x2f] = 2;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  *(undefined1 *)((int)in_ECX + 0xc1) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31));
  return;
}


