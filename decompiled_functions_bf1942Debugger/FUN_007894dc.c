/*
 * Program: BF1942_r.exe
 * Function: FUN_007894dc
 * Entry: 007894dc
 * Naming: address-based
 */


undefined4 FUN_007894dc(uint param_1)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [20];
  undefined4 uStack_38;
  undefined **ppuVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar2 = thunk_FUN_004732a2();
  local_8 = 0;
  if (*(int **)(iVar2 + 4) != (int *)0x0) {
    local_8 = **(int **)(iVar2 + 4);
  }
  iVar2 = thunk_FUN_004732a2();
  if (param_1 < *(uint *)(iVar2 + 8)) {
    uStack_38 = 0x789520;
    FUN_0051ee52();
    iVar1 = local_8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_4c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (local_8 + 8));
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007b2813();
    uStack_38 = 0x789544;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x3c),pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar2 = *(int *)(iVar1 + 0x24);
    if (iVar2 == 1) {
      ppuVar5 = &PTR_LAB_00af6868;
    }
    else if (iVar2 == 2) {
      ppuVar5 = (undefined **)&DAT_00af6878;
    }
    else if (iVar2 == 3) {
      ppuVar5 = (undefined **)&DAT_00af6864;
    }
    else if (iVar2 == 4) {
      ppuVar5 = (undefined **)&DAT_00af685c;
    }
    else if (iVar2 == 5) {
      ppuVar5 = &PTR_LAB_00b8cd98;
    }
    else {
      ppuVar5 = (undefined **)&DAT_00af4230;
    }
    uStack_38 = 0x789593;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x58),(char *)ppuVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_4c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x28));
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007b2813();
    uStack_38 = 0x7895b4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x74),pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar4 = 1;
  }
  else {
    uStack_38 = 0x7895cf;
    pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x74),"");
    uStack_38 = 0x7895d9;
    pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x58),pbVar3);
    uStack_38 = 0x7895e3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x3c),pbVar3);
    uVar4 = 0;
  }
  return uVar4;
}


