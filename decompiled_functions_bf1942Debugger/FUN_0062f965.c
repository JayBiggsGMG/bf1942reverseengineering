/*
 * Program: BF1942_r.exe
 * Function: FUN_0062f965
 * Entry: 0062f965
 * Naming: address-based
 */


undefined4 * FUN_0062f965(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    uVar1 = FUN_0062ba6d();
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


