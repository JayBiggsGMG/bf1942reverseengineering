/*
 * Program: BF1942_r.exe
 * Function: FUN_0044ffaf
 * Entry: 0044ffaf
 * Naming: address-based
 */


undefined1 * FUN_0044ffaf(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 *puVar4;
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
    puVar1 = *(undefined4 **)(in_ECX + 0x24);
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    uStack_14 = puVar1[2];
    puVar1 = *(undefined4 **)(in_ECX + 0x28);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar3 = (int *)thunk_FUN_00433102();
    puVar4 = (undefined1 *)(in_ECX + 0xa4);
    uVar2 = (**(code **)(*piVar3 + 0x4c))
                      (local_38,local_1c,uStack_18,uStack_14,local_10,uStack_c,uStack_8);
    *puVar4 = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  else {
    puVar4 = (undefined1 *)0x0;
  }
  return puVar4;
}


