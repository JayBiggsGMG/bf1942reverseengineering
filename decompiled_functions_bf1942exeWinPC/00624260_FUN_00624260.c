// Function: FUN_00624260
// Address: 00624260


void FUN_00624260(void)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_ESI;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (unaff_ESI,"//",0);
  if (uVar1 != *(uint *)npos_exref) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                (unaff_ESI,uVar1,1);
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(unaff_ESI,"//",0);
    } while (uVar1 != *(uint *)npos_exref);
  }
  return;
}


