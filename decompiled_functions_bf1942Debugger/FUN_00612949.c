/*
 * Program: BF1942_r.exe
 * Function: FUN_00612949
 * Entry: 00612949
 * Naming: address-based
 */


undefined1 * FUN_00612949(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar1 = 0;
    uVar5 = 1;
    uVar4 = 0x10;
  }
  else if (iVar2 == 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar5 = 1;
    uVar4 = 0x10;
  }
  else {
    if (iVar2 == 3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      uVar5 = 1;
    }
    else {
      if (iVar2 != 4) {
        return (undefined1 *)0x0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      local_8 = CONCAT31(local_8._1_3_,**(undefined1 **)(in_ECX + 0x2c));
      uVar5 = local_8;
    }
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar4 = **(undefined4 **)(in_ECX + 0x28);
  }
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  uVar3 = FUN_0061b957(local_24,uVar1,uVar4,uVar5);
  *(undefined1 *)(in_ECX + 0xa4) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return (undefined1 *)(in_ECX + 0xa4);
}


