/*
 * Program: BF1942_r.exe
 * Function: FUN_006082cd
 * Entry: 006082cd
 * Naming: address-based
 */


undefined1 * FUN_006082cd(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar2 = (**(code **)(*DAT_00c54444 + 0x28))(uVar1,local_20);
    *puVar3 = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


