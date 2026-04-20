/*
 * Program: BF1942_r.exe
 * Function: FUN_0060ae1f
 * Entry: 0060ae1f
 * Naming: address-based
 */


undefined4 * FUN_0060ae1f(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [36];
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = (*(undefined4 **)(in_ECX + 0x20))[1];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    uVar4 = (*(undefined4 **)(in_ECX + 0x28))[1];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar5 = (undefined4 *)FUN_006c21f5(uVar1,uVar2,uVar3,uVar4);
    puVar6 = (undefined4 *)(in_ECX + 0xa4);
    *puVar6 = *puVar5;
    *(undefined4 *)(in_ECX + 0xa8) = puVar5[1];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}


