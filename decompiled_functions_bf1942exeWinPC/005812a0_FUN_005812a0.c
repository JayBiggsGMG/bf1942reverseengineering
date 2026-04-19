// Function: FUN_005812a0
// Address: 005812a0


void __fastcall
FUN_005812a0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar3);
      if (*pcVar2 == '/') {
LAB_005812cd:
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](param_1,uVar3);
        *pcVar2 = param_2;
      }
      else {
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](param_1,uVar3);
        if (*pcVar2 == '\\') goto LAB_005812cd;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}


