/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f2e7
 * Entry: 0077f2e7
 * Naming: address-based
 */


void FUN_0077f2e7(void)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  int in_ECX;
  
  if (*(char *)(DAT_00c1c248 + 0x3ee) == '\0') {
    if ((*(char *)(in_ECX + 0x538) != '\0') ||
       (bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x540)), !bVar2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x540),"");
      iVar1 = **(int **)(in_ECX + 0x55c);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x540));
      (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar3);
    }
    *(undefined1 *)(in_ECX + 0x538) = 0;
    return;
  }
  return;
}


