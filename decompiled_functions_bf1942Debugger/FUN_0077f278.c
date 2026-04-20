/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f278
 * Entry: 0077f278
 * Naming: address-based
 */


void FUN_0077f278(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  if (*(char *)(DAT_00c1c248 + 0x3ee) == '\0') {
    *(undefined1 *)(in_ECX + 0x538) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x540),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    iVar1 = **(int **)(in_ECX + 0x55c);
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x540));
    (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
  }
  return;
}


