/*
 * Program: BF1942_r.exe
 * Function: FUN_006f63ad
 * Entry: 006f63ad
 * Naming: address-based
 */


void FUN_006f63ad(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b80cc8;
  in_ECX[1] = 1;
  in_ECX[2] = 0;
  FUN_0072fa4b();
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  in_ECX[0xf] = 1;
  in_ECX[0x10] = 1;
  in_ECX[0x11] = 0x800;
  in_ECX[0x12] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x19) = 1;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  FUN_006f5cc2(0);
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 8;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  FUN_006f5d0c(0);
  FUN_006f5d55(0);
  in_ECX[0x4c] = 0x3f800000;
  in_ECX[0x49] = 0;
  in_ECX[0x4e] = 0x40a00000;
  *(undefined1 *)(in_ECX + 0x4a) = 1;
  in_ECX[0x4f] = 0x40a00000;
  *(undefined1 *)((int)in_ECX + 0x129) = 0;
  in_ECX[0x4b] = 2;
  in_ECX[0x4d] = 0xbf800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50));
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  *(undefined1 *)(in_ECX + 0x59) = 1;
  *(undefined1 *)((int)in_ECX + 0x165) = 1;
  memset(in_ECX + 0x2f,0,0x34);
  DAT_00d05754 = in_ECX;
  in_ECX[0x2e] = 0;
  return;
}


