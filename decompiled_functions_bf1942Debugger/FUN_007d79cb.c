/*
 * Program: BF1942_r.exe
 * Function: FUN_007d79cb
 * Entry: 007d79cb
 * Naming: address-based
 */


undefined4 FUN_007d79cb(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 == 8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    local_c = CONCAT31(local_c._1_3_,**(undefined1 **)(in_ECX + 0x24));
    uVar4 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = **(undefined4 **)(in_ECX + 0x2c);
    uVar6 = **(undefined4 **)(in_ECX + 0x30);
    uVar7 = **(undefined4 **)(in_ECX + 0x34);
    uVar8 = **(undefined4 **)(in_ECX + 0x38);
    uVar1 = **(undefined1 **)(in_ECX + 0x3c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uVar11 = 2;
    uVar10 = 0;
    local_8 = CONCAT31(local_8._1_3_,uVar1);
    uVar3 = local_c;
    uVar9 = local_8;
  }
  else {
    if (iVar2 == 9) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      uVar11 = 2;
    }
    else {
      if (iVar2 != 10) {
        return 0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      uVar11 = **(undefined4 **)(in_ECX + 0x44);
    }
    local_8 = CONCAT31(local_8._1_3_,**(undefined1 **)(in_ECX + 0x24));
    uVar4 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = **(undefined4 **)(in_ECX + 0x2c);
    uVar6 = **(undefined4 **)(in_ECX + 0x30);
    uVar7 = **(undefined4 **)(in_ECX + 0x34);
    uVar8 = **(undefined4 **)(in_ECX + 0x38);
    local_c = CONCAT31(local_c._1_3_,**(undefined1 **)(in_ECX + 0x3c));
    uVar10 = **(undefined4 **)(in_ECX + 0x40);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uVar3 = local_8;
    uVar9 = local_c;
  }
  FUN_0080dfa6(local_28,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return 0;
}


