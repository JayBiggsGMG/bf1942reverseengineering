/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f715
 * Entry: 0077f715
 * Naming: address-based
 */


void FUN_0077f715(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  FUN_008e8c9b();
  FUN_0077e5e7();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x454),"");
  iVar1 = **(int **)(in_ECX + 0x470);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x454));
  (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar2);
  FUN_0077f2e7();
  *(undefined4 *)(in_ECX + 0x484) = 0;
  *(undefined4 *)(in_ECX + 0x488) = 0;
  *(undefined4 *)(in_ECX + 0x48c) = 0;
  return;
}


