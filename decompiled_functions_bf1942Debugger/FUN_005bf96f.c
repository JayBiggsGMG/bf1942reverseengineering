/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf96f
 * Entry: 005bf96f
 * Naming: address-based
 */


void FUN_005bf96f(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b58f90;
  in_ECX[1] = &PTR_LAB_00b58f80;
  in_ECX[0x79] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x7a));
  FUN_0056855e();
  in_ECX[0x8a] = 0xffffffff;
  in_ECX[0x84] = 0x41f00000;
  in_ECX[0x86] = 0x41f00000;
  in_ECX[0x8d] = 0;
  *(undefined1 *)((int)in_ECX + 0x225) = 1;
  in_ECX[0x8b] = 1;
  in_ECX[0x85] = 0x42700000;
  in_ECX[0x87] = 0x42c80000;
  in_ECX[0x88] = 0;
  *(undefined1 *)(in_ECX + 0x89) = 0;
  in_ECX[0x8c] = 0x40a00000;
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  *(undefined1 *)(in_ECX + 0x92) = 0;
  in_ECX[0x91] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x249) = 0;
  return;
}


