/*
 * Program: BF1942_r.exe
 * Function: FUN_006e95e9
 * Entry: 006e95e9
 * Naming: address-based
 */


void FUN_006e95e9(void)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_EDI;
  
  while( true ) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (unaff_EDI,"//",0);
    if (uVar1 == *(uint *)npos_exref) break;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (unaff_EDI,uVar1,1);
  }
  return;
}


