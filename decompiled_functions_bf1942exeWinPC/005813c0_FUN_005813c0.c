// Function: FUN_005813c0
// Address: 005813c0


void __fastcall
FUN_005813c0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_005812a0();
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_1);
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_1,uVar1 - 1);
    if (*pcVar2 != param_2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (param_1,param_2);
    }
  }
  return;
}


