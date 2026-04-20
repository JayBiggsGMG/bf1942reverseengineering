/*
 * Program: BF1942_r.exe
 * Function: FUN_00782c59
 * Entry: 00782c59
 * Naming: address-based
 */


void FUN_00782c59(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x454),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    iVar1 = **(int **)(in_ECX + 0x470);
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x454));
    (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar2);
    FUN_007829a9();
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


