/*
 * Program: BF1942_r.exe
 * Function: FUN_004f9bf6
 * Entry: 004f9bf6
 * Naming: address-based
 */


undefined4 FUN_004f9bf6(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uStack_34 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uStack_38 = 0x4f9c29;
    (**(code **)(*DAT_00c25a68 + 0x68))();
  }
  else if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    local_8 = **(undefined4 **)(in_ECX + 0x24);
    uStack_34 = 0x4f9c49;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x28));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = *DAT_00c25a68;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,local_24);
    (**(code **)(iVar2 + 100))(uVar1,local_8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return 0;
}


