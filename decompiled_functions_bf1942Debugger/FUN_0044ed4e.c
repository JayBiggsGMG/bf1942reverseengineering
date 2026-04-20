/*
 * Program: BF1942_r.exe
 * Function: FUN_0044ed4e
 * Entry: 0044ed4e
 * Naming: address-based
 */


undefined4 FUN_0044ed4e(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    uVar4 = **(undefined4 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)thunk_FUN_00433102();
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 4) {
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    local_c = **(undefined4 **)(in_ECX + 0x24);
    puVar1 = *(undefined4 **)(in_ECX + 0x2c);
    local_8 = **(undefined4 **)(in_ECX + 0x28);
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)thunk_FUN_00433102();
    uVar3 = local_c;
    uVar4 = local_8;
  }
  (**(code **)(*piVar2 + 0x134))(local_34,uVar3,uVar4,&local_18);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  return 0;
}


