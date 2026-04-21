// Function: FUN_00638790
// Address: 00638790


void FUN_00638790(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EAX;
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  
  while( true ) {
    FUN_00624260();
    if (*(int *)(in_EAX + 0x14) != 0) {
      pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](in_EAX,0);
      if (*pcVar1 == '/') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                  (in_EAX,0,1);
      }
    }
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (in_EAX,"/../",0);
    if (uVar2 == *(uint *)npos_exref) break;
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (in_EAX,"/",uVar2 - 1);
    if (uVar3 == *(uint *)npos_exref) {
      uVar3 = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (in_EAX,uVar3,(uVar2 - uVar3) + 3);
  }
  return;
}


