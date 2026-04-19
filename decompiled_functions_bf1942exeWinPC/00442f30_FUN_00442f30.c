// Function: FUN_00442f30
// Address: 00442f30


void __thiscall FUN_00442f30(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar1 = "_";
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008,"_",0,(uint)(pcVar3 + -0x8c3918));
  if (uVar2 != *(uint *)npos_exref) {
    do {
      pcVar1 = "_";
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"_",0,(uint)(pcVar3 + -0x8c3918));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008,uVar2,1," ");
      pcVar1 = "_";
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000008,"_",0,(uint)(pcVar3 + -0x8c3918));
    } while (uVar2 != *(uint *)npos_exref);
  }
  if ((param_2 < 10) && (param_2 == *(int *)(param_1 + 0x6e8))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 * 0x1c + 0x5d0 + param_1),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    *(int *)(param_1 + 0x6e8) = param_2 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


