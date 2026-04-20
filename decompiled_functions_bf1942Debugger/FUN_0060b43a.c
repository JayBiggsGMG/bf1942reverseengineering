/*
 * Program: BF1942_r.exe
 * Function: FUN_0060b43a
 * Entry: 0060b43a
 * Naming: address-based
 */


undefined4 * FUN_0060b43a(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    puVar2 = *(undefined4 **)(in_ECX + 0x20);
    local_24 = *puVar2;
    uStack_20 = puVar2[1];
    uStack_1c = puVar2[2];
    uStack_18 = puVar2[3];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    puVar2 = *(undefined4 **)(in_ECX + 0x28);
    local_14 = *puVar2;
    uStack_10 = puVar2[1];
    uStack_c = puVar2[2];
    uStack_8 = puVar2[3];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar1 = (undefined4 *)
             FUN_006c223d(local_24,uStack_20,uStack_1c,uStack_18,local_14,uStack_10,uStack_c,
                          uStack_8);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
    *(undefined4 *)(in_ECX + 0xb0) = puVar1[3];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


