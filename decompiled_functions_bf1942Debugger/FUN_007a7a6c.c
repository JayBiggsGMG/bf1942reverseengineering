/*
 * Program: BF1942_r.exe
 * Function: FUN_007a7a6c
 * Entry: 007a7a6c
 * Naming: address-based
 */


void FUN_007a7a6c(void)

{
  bool bVar1;
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,"UsEnglish");
  if (!bVar1) {
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,"English");
    if (bVar1) {
      FUN_007c2baf();
      goto LAB_007a7b06;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,"Russian");
    if (bVar1) {
      FUN_007c2d4f();
      goto LAB_007a7b06;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,"German");
    if (bVar1) {
      FUN_007c2f03();
      goto LAB_007a7b06;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,"Japanese");
    if (bVar1) {
      FUN_007c30b7();
      goto LAB_007a7b06;
    }
  }
  FUN_007c2a20();
LAB_007a7b06:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


