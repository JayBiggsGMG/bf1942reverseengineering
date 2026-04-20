/*
 * Program: BF1942_r.exe
 * Function: FUN_00774351
 * Entry: 00774351
 * Naming: address-based
 */


undefined4 FUN_00774351(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [24];
  undefined4 uStack_10;
  
  uStack_10 = 0x774361;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x54));
  if (bVar1) {
    *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x78) = 0;
LAB_0077438f:
    uStack_10 = 0x77439a;
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x2c));
    if (bVar1) {
      *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x50) = 0;
    }
    else {
      puVar4 = (undefined4 *)(in_ECX + 0x4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x2c));
      iVar2 = FUN_007737b5();
      *(int *)(in_ECX + 0x50) = iVar2;
      if (iVar2 == 0) goto LAB_007743be;
    }
    uVar3 = 1;
  }
  else {
    puVar4 = (undefined4 *)(in_ECX + 0x74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x54));
    iVar2 = FUN_007737b5();
    *(int *)(in_ECX + 0x78) = iVar2;
    if (iVar2 != 0) goto LAB_0077438f;
LAB_007743be:
    *puVar4 = 0xffffffff;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"ERROR_INVALID_FILTER");
    FUN_0077e1a1();
    uVar3 = 0;
  }
  return uVar3;
}


