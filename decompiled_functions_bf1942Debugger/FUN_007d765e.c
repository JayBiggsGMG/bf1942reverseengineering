/*
 * Program: BF1942_r.exe
 * Function: FUN_007d765e
 * Entry: 007d765e
 * Naming: address-based
 */


undefined1 * FUN_007d765e(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar4 = 0xffffffff;
    uVar3 = 0xffffffff;
  }
  else {
    if (iVar1 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      uVar4 = 0xffffffff;
    }
    else {
      if (iVar1 != 3) {
        return (undefined1 *)0x0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      uVar4 = **(undefined4 **)(in_ECX + 0x28);
    }
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
  }
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  uVar2 = FUN_0080e666(local_20,uVar3,uVar4);
  *(undefined1 *)(in_ECX + 0xa4) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return (undefined1 *)(in_ECX + 0xa4);
}


