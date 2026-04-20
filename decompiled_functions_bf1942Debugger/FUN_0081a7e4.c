/*
 * Program: BF1942_r.exe
 * Function: FUN_0081a7e4
 * Entry: 0081a7e4
 * Naming: address-based
 */


undefined1 FUN_0081a7e4(void)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  uStack_c = FUN_0081a6f3();
  uStack_10 = 0x81a808;
  uVar1 = FUN_00823d99();
  uStack_c = 0x81a814;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar1;
}


