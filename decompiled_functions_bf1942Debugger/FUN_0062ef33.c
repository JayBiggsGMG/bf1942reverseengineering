/*
 * Program: BF1942_r.exe
 * Function: FUN_0062ef33
 * Entry: 0062ef33
 * Naming: address-based
 */


undefined4 FUN_0062ef33(void)

{
  undefined4 *puVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    puVar1 = *(undefined4 **)(in_ECX + 0x24);
    local_14 = *puVar1;
    uStack_10 = puVar1[1];
    uStack_c = puVar1[2];
    uStack_8 = puVar1[3];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0062ba87();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  return 0;
}


