/*
 * Program: BF1942_r.exe
 * Function: FUN_007c7edd
 * Entry: 007c7edd
 * Naming: address-based
 */


undefined4 FUN_007c7edd(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    uVar3 = **(undefined4 **)(in_ECX + 0x2c);
    uVar4 = **(undefined4 **)(in_ECX + 0x30);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0080cd1d(local_3c,local_20,uVar1,uVar2,uVar3,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


