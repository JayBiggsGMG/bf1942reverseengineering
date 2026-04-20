/*
 * Program: BF1942_r.exe
 * Function: FUN_0060b126
 * Entry: 0060b126
 * Naming: address-based
 */


undefined4 * FUN_0060b126(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    puVar2 = *(undefined4 **)(in_ECX + 0x20);
    local_1c = *puVar2;
    uStack_18 = puVar2[1];
    uStack_14 = puVar2[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    puVar2 = *(undefined4 **)(in_ECX + 0x28);
    local_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar1 = (undefined4 *)FUN_006c2213(local_1c,uStack_18,uStack_14,local_10,uStack_c,uStack_8);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


