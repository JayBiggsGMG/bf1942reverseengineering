/*
 * Program: BF1942_r.exe
 * Function: FUN_007e35f5
 * Entry: 007e35f5
 * Naming: address-based
 */


undefined4 FUN_007e35f5(void)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    local_14 = **(undefined4 **)(in_ECX + 0x24);
    local_10 = (*(undefined4 **)(in_ECX + 0x24))[1];
    local_c = **(undefined4 **)(in_ECX + 0x28);
    local_8 = (*(undefined4 **)(in_ECX + 0x28))[1];
    uVar1 = **(undefined4 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_00817f31(local_30,&local_14,&local_c,uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  return 0;
}


