/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd612
 * Entry: 005bd612
 * Naming: address-based
 */


void FUN_005bd612(void)

{
  undefined4 *in_ECX;
  
  FUN_005c916a();
  *in_ECX = &PTR_LAB_00b58be0;
  in_ECX[1] = &PTR_LAB_00b58bcc;
  in_ECX[0x79] = &PTR_LAB_00b58ba8;
  in_ECX[0xb2] = 0x41200000;
  in_ECX[0xb3] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb4));
  thunk_FUN_0042dfdb();
  in_ECX[0xc3] = 0xffffffff;
  in_ECX[0xbe] = 0x40a00000;
  in_ECX[0xc4] = 0xffffffff;
  in_ECX[0xbf] = 0x40a00000;
  in_ECX[0xc5] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xc0) = 0;
  *(undefined1 *)((int)in_ECX + 0x301) = 0;
  *(undefined1 *)((int)in_ECX + 0x303) = 0;
  *(undefined1 *)(in_ECX + 0xc1) = 0;
  in_ECX[0xc6] = 0;
  in_ECX[199] = 0;
  in_ECX[200] = 0;
  *(undefined1 *)((int)in_ECX + 0x302) = 1;
  in_ECX[0xc2] = 1;
  return;
}


