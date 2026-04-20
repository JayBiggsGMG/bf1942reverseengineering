/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f35a
 * Entry: 0077f35a
 * Naming: address-based
 */


undefined4 FUN_0077f35a(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x540));
  FUN_0077e8e5();
  uStack_8 = 0x77f37d;
  FUN_0077f2e7();
  return 1;
}


