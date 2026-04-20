/*
 * Program: BF1942_r.exe
 * Function: FUN_0081d6aa
 * Entry: 0081d6aa
 * Naming: address-based
 */


void FUN_0081d6aa(void)

{
  undefined4 *in_ECX;
  
  FUN_007f6c95();
  FUN_007c33df();
  in_ECX[2] = 0xffffffff;
  in_ECX[5] = 0;
  in_ECX[3] = 0xffffffff;
  in_ECX[4] = 0xffffffff;
  in_ECX[6] = 0;
  in_ECX[1] = &PTR_LAB_00ba5dd0;
  *in_ECX = &PTR_FUN_00ba5e38;
  in_ECX[7] = 0x44160000;
  in_ECX[8] = 0x44000000;
  in_ECX[9] = 0x3f400000;
  in_ECX[10] = 0x420c0000;
  in_ECX[0xb] = 0x20;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  thunk_FUN_0042a2c5(0);
  thunk_FUN_004b11c7();
  thunk_FUN_0047b131(0);
  thunk_FUN_004b11c7();
  thunk_FUN_0042a2c5(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28));
  thunk_FUN_004837ba(0);
  FUN_00515c90(0,0);
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x33] = 0x3f800000;
  in_ECX[0x20] = 0;
  in_ECX[0x30] = 0x40400000;
  in_ECX[0x31] = 0x41000000;
  in_ECX[0x32] = 0x41700000;
  in_ECX[0x34] = 0x40c00000;
  return;
}


