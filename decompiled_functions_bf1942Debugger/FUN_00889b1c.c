/*
 * Program: BF1942_r.exe
 * Function: FUN_00889b1c
 * Entry: 00889b1c
 * Naming: address-based
 */


undefined4 FUN_00889b1c(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  
  uStack_c = 0x889b25;
  FUN_007ff5c1();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x40));
  FUN_00801d24();
  uStack_c = 0x889b44;
  iVar1 = FUN_00801063();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  }
  else {
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar1 + 0xec);
  }
  return *(undefined4 *)(in_ECX + 0x3c);
}


