/*
 * Program: BF1942_r.exe
 * Function: FUN_0060dc16
 * Entry: 0060dc16
 * Naming: address-based
 */


undefined1 * FUN_0060dc16(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_20);
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


