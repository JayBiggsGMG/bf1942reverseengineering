/*
 * Program: BF1942_r.exe
 * Function: FUN_00614b2f
 * Entry: 00614b2f
 * Naming: address-based
 */


undefined4 * FUN_00614b2f(void)

{
  char *pcVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    local_8 = 0x200;
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_24);
    FUN_00617943(&local_8,pcVar1);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = local_8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


