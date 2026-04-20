/*
 * Program: BF1942_r.exe
 * Function: FUN_005b9348
 * Entry: 005b9348
 * Naming: address-based
 */


void FUN_005b9348(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  in_ECX[0x83] = 0x3f800000;
  in_ECX[0x86] = 0x3f800000;
  *in_ECX = &PTR_LAB_00b58318;
  in_ECX[1] = &PTR_LAB_00b58308;
  in_ECX[0x79] = &PTR_LAB_00b582e4;
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *(undefined1 *)((int)in_ECX + 0x202) = 0;
  in_ECX[0x81] = 0x40000000;
  in_ECX[0x82] = 0x41200000;
  in_ECX[0x84] = 0x3e4ccccd;
  in_ECX[0x85] = 0;
  in_ECX[0x87] = 0xbf800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x88));
  in_ECX[0x8f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x90));
  in_ECX[0x97] = 0;
  in_ECX[0x99] = 0x3f800000;
  in_ECX[0x98] = 0;
  in_ECX[0x9a] = 0;
  *(undefined1 *)(in_ECX + 0x9b) = 0;
  in_ECX[0x9c] = 0x759dc150;
  in_ECX[0x9e] = 0x3f800000;
  in_ECX[0xa7] = 0xffffffff;
  in_ECX[0xae] = 0xffffffff;
  in_ECX[0x9f] = 0;
  in_ECX[0x9d] = 0x41200000;
  *(undefined1 *)(in_ECX + 0xa2) = 0;
  in_ECX[0xa0] = 0;
  *(undefined1 *)((int)in_ECX + 0x289) = 0;
  *(undefined1 *)((int)in_ECX + 0x28a) = 0;
  in_ECX[0xa1] = 0xbf800000;
  *(undefined1 *)((int)in_ECX + 0x28b) = 1;
  *(undefined1 *)(in_ECX + 0xa3) = 0;
  *(undefined1 *)((int)in_ECX + 0x28d) = 0;
  in_ECX[0xa6] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x28e) = 0;
  *(undefined1 *)((int)in_ECX + 0x28f) = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 1;
  in_ECX[0xaa] = 0;
  in_ECX[0xa5] = 0x43160000;
  in_ECX[0xa8] = 0;
  *(undefined1 *)((int)in_ECX + 0x2a5) = 0;
  *(undefined1 *)(in_ECX + 0xad) = 0;
  in_ECX[0xab] = 0xbf800000;
  in_ECX[0xac] = 0xbf800000;
  FUN_005c51ef(0x42,0);
  *(undefined1 *)(in_ECX + 0x9b) = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0x98] = 1;
  in_ECX[0x99] = 0x40400000;
  in_ECX[0x40] = in_ECX[0x40] | 8;
  in_ECX[0x33] = 0;
  *(byte *)(in_ECX + 0x3e) = *(byte *)(in_ECX + 0x3e) | 0xf;
  return;
}


