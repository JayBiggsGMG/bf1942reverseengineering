/*
 * Program: BF1942_r.exe
 * Function: FUN_005c4d4d
 * Entry: 005c4d4d
 * Naming: address-based
 */


void FUN_005c4d4d(void)

{
  undefined4 *in_ECX;
  
  FUN_005c531b();
  FUN_005c58c1();
  *in_ECX = &PTR_LAB_00b59c88;
  in_ECX[1] = &PTR_LAB_00b59c74;
  in_ECX[0x1d] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x25));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c));
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0x3f800000;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0x3f800000;
  in_ECX[0x3c] = 0x3f800000;
  in_ECX[0x3d] = 0x3f800000;
  in_ECX[0x44] = 0xffffffff;
  in_ECX[0x45] = 0x3f800000;
  in_ECX[0x46] = 0;
  *(byte *)(in_ECX + 0x3e) = *(byte *)(in_ECX + 0x3e) & 0x90 | 0x10;
  *(undefined1 *)((int)in_ECX + 0xf9) = 1;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  in_ECX[0x42] = 10;
  in_ECX[0x43] = 10;
  in_ECX[0x47] = 0x3d4ccccd;
  thunk_FUN_0042a2c5(0);
  FUN_005760c4(0);
  thunk_FUN_0047b131(0);
  in_ECX[0x55] = 0;
  *(undefined1 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x57) = 1;
  in_ECX[0x56] = 0x41200000;
  in_ECX[0x58] = 0x41000000;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5d] = 0x41200000;
  in_ECX[0x5c] = 0x41700000;
  in_ECX[0x60] = 0x3f800000;
  in_ECX[0x5e] = 0xcc;
  in_ECX[0x5f] = 0x43160000;
  in_ECX[0x61] = 0x43960000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x62));
  in_ECX[0x69] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  in_ECX[0x6a] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x1b1) = 0;
  *(undefined1 *)((int)in_ECX + 0x1b2) = 0;
  *(undefined1 *)((int)in_ECX + 0x1b3) = 0;
  in_ECX[0x6b] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x6d) = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  *(undefined1 *)(in_ECX + 0x72) = 0;
  in_ECX[0x71] = 0x3f800000;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0x3f800000;
  FUN_0052abf0();
  *(undefined1 *)(in_ECX + 0x78) = 1;
  return;
}


