// Function: FUN_006a8840
// Address: 006a8840


void __fastcall FUN_006a8840(int param_1)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  
  if (*(char *)(DAT_00971eac + 0x3ee) == '\0') {
    if ((*(char *)(param_1 + 0x538) != '\0') ||
       (bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x540)), !bVar2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x540),"");
      iVar1 = **(int **)(param_1 + 0x55c);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x540));
      (**(code **)(iVar1 + 0x54))(*(undefined4 *)(param_1 + 0x144),pcVar3);
    }
    *(undefined1 *)(param_1 + 0x538) = 0;
    return;
  }
  return;
}


