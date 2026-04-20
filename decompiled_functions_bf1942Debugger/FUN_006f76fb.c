/*
 * Program: BF1942_r.exe
 * Function: FUN_006f76fb
 * Entry: 006f76fb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f76fb(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b812b0;
  in_ECX[1] = 1;
  FUN_0074f18d();
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 1;
  in_ECX[0xe] = 1;
  in_ECX[0xf] = 0x800;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 1;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 8;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  FUN_006f5d0c(0);
  FUN_006f5d55(0);
  in_ECX[0x43] = 0x3f800000;
  in_ECX[0x40] = 0;
  in_ECX[0x45] = 0x40a00000;
  *(undefined1 *)(in_ECX + 0x41) = 1;
  in_ECX[0x46] = 0x40a00000;
  *(undefined1 *)((int)in_ECX + 0x105) = 0;
  in_ECX[0x42] = 2;
  in_ECX[0x44] = 0xbf800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x47));
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  *(undefined1 *)((int)in_ECX + 0x141) = 1;
  memset(in_ECX + 0x26,0,0x34);
  _DAT_00d062e0 = in_ECX;
  return;
}


