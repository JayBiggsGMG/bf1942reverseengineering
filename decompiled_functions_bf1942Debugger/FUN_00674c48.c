/*
 * Program: BF1942_r.exe
 * Function: FUN_00674c48
 * Entry: 00674c48
 * Naming: address-based
 */


undefined1 * FUN_00674c48(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"object/")
    ;
    pbVar4 = local_20;
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar2 = (**(code **)(*DAT_00c285d8 + 0x44))(pbVar4);
    uVar1 = FUN_00689544(uVar2,pbVar4);
    *puVar3 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"object/")
    ;
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = FUN_00689544(uVar2,local_20);
    *puVar3 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


