/*
 * Program: BF1942_r.exe
 * Function: FUN_00668781
 * Entry: 00668781
 * Naming: address-based
 */


undefined4 FUN_00668781(void)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    local_c = **(undefined4 **)(in_ECX + 0x24);
    local_8 = **(undefined4 **)(in_ECX + 0x28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x2c));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_006af5c9();
    FUN_006b2fb8(uVar1,local_c,local_8,0xffffffff,0,0,local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return 0;
}


