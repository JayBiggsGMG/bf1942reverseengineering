/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb0a0
 * Entry: 008bb0a0
 * Naming: address-based
 */


void FUN_008bb0a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008b0ffb(0,0xbf800000);
  *in_ECX = &PTR_FUN_00bb24e0;
  in_ECX[0xf] = *param_1;
  in_ECX[0x10] = param_1[1];
  in_ECX[0x11] = param_1[2];
  thunk_FUN_0042aa27();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24));
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x3f800000;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x19] = 0;
  in_ECX[0x1f] = in_ECX[0xf];
  in_ECX[0x20] = in_ECX[0x10];
  in_ECX[0x21] = in_ECX[0x11];
  in_ECX[1] = param_3;
  in_ECX[0x23] = param_2;
  in_ECX[4] = 0x40;
  return;
}


