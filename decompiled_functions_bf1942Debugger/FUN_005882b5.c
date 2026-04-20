/*
 * Program: BF1942_r.exe
 * Function: FUN_005882b5
 * Entry: 005882b5
 * Naming: address-based
 */


undefined4 FUN_005882b5(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  undefined4 uStack_48;
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    local_8 = **(undefined4 **)(in_ECX + 0x20);
    uStack_44 = 0x5882da;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    puVar1 = *(undefined4 **)(in_ECX + 0x28);
    uStack_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_c = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_14 = uStack_48;
    uStack_10 = uStack_44;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,local_30);
    uVar2 = local_8;
    FUN_0057b9dd(local_8);
    FUN_005c4d0c(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  return 0;
}


