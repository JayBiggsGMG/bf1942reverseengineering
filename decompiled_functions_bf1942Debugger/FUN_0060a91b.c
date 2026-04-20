/*
 * Program: BF1942_r.exe
 * Function: FUN_0060a91b
 * Entry: 0060a91b
 * Naming: address-based
 */


undefined4 * FUN_0060a91b(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    uVar1 = **(undefined4 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    uVar1 = thunk_FUN_006c1f55(uVar1);
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


