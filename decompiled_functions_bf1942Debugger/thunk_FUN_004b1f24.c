/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1f24
 * Entry: 00407e05
 * Naming: address-based
 */


undefined1
thunk_FUN_004b1f24(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,undefined1 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined1 uVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"dice.ref2.tool.");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_24,param_1);
  (**(code **)(*DAT_00c4ff20 + 0x20))(abStack_24,&iStack_8);
  uVar5 = 0;
  iVar2 = thunk_FUN_004b1862();
  if (iVar2 != 0) {
    do {
      iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar5 * 4) + 0xc))();
      if (iVar2 == iStack_8) {
        thunk_FUN_004b1eef();
        iVar2 = uVar5 * 4;
        (**(code **)(**(int **)(iVar2 + *(int *)(in_ECX + 4)) + 0x14))(*param_2);
        *(undefined1 *)(uVar5 + *(int *)(in_ECX + 0x14)) = *param_2;
        bVar1 = std::operator==(param_1,"ObjectEditor");
        if (bVar1) {
          DAT_00c68d68 = *(undefined4 *)(iVar2 + *(int *)(in_ECX + 4));
        }
        else {
          bVar1 = std::operator==(param_1,"ObjectAssembler");
          if (bVar1) {
            DAT_00c68c88 = *(undefined4 *)(iVar2 + *(int *)(in_ECX + 4));
          }
        }
        uVar4 = 1;
        goto LAB_004b1f87;
      }
      uVar5 = uVar5 + 1;
      uVar3 = thunk_FUN_004b1862();
    } while (uVar5 < uVar3);
  }
  uVar4 = 0;
LAB_004b1f87:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  return uVar4;
}


