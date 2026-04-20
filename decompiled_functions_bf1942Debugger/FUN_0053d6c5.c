/*
 * Program: BF1942_r.exe
 * Function: FUN_0053d6c5
 * Entry: 0053d6c5
 * Naming: address-based
 */


undefined4 FUN_0053d6c5(void)

{
  undefined4 *puVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    puVar4 = *(undefined4 **)(in_ECX + 0x24);
    local_1c = *puVar4;
    uStack_18 = puVar4[1];
    uStack_14 = puVar4[2];
    puVar1 = *(undefined4 **)(in_ECX + 0x28);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    puVar4 = &local_10;
    puVar3 = &local_1c;
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    pbVar2 = local_38;
    FUN_0057b9dd(pbVar2,puVar3,puVar4);
    FUN_005c9afc(pbVar2,puVar3,puVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  return 0;
}


