/*
 * Program: BF1942_r.exe
 * Function: FUN_0070918d
 * Entry: 0070918d
 * Naming: address-based
 */


void FUN_0070918d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b82cb8;
  in_ECX[1] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0xbf800000;
  FUN_00707e75(0);
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  FUN_00707ebe(0);
  FUN_00707e75(0);
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x1a] = 0;
  in_ECX[0x21] = 0x3f000000;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)((int)in_ECX + 0x73) = 0;
  in_ECX[0x22] = 0;
  *(undefined1 *)((int)in_ECX + 0x71) = 1;
  *(undefined1 *)((int)in_ECX + 0x72) = 1;
  *(undefined1 *)(in_ECX + 0x1d) = 1;
  in_ECX[0x1e] = 0x42200000;
  in_ECX[0x1f] = 0x3f333333;
  in_ECX[0x23] = 0x3f000000;
  in_ECX[0x24] = 0x3f000000;
  in_ECX[0x25] = 0x3f000000;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  in_ECX[0x28] = 0x3ff33333;
  in_ECX[0x27] = 0;
  return;
}


