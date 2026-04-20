/*
 * Program: BF1942_r.exe
 * Function: FUN_006b3527
 * Entry: 006b3527
 * Naming: address-based
 */


void FUN_006b3527(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  iVar4 = param_1;
  iVar6 = param_1 - in_ECX;
  puVar1 = (undefined1 *)(in_ECX + 6);
  iVar3 = 3;
  do {
    *puVar1 = puVar1[iVar6];
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined1 *)(in_ECX + 9) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(param_1 + 0x108);
  FUN_006b2c89(param_1 + 0x10c);
  FUN_006b2dc2(param_1 + 0x11c);
  FUN_006b2efb(param_1 + 0x15c);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3c),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c));
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe4),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe4));
  iVar3 = thunk_FUN_004284dc();
  thunk_FUN_004837ba(iVar3);
  iVar7 = 0;
  FUN_00515c90(iVar3,0);
  if (0 < iVar3) {
    param_1 = 0;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(in_ECX + 0x10) + param_1),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(iVar4 + 0x10) + param_1));
      param_1 = param_1 + 0x1c;
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + iVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar4 + 0x20) + iVar7 * 4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  iVar3 = 2;
  puVar2 = (undefined4 *)(in_ECX + 0x58);
  do {
    iVar3 = iVar3 + -1;
    puVar5 = (undefined4 *)((int)puVar2 + iVar6);
    puVar8 = puVar2;
    for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar2 = puVar2 + 0x11;
  } while (iVar3 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x1a0);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 0x168);
  param_1 = 2;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,this + iVar6);
    *puVar2 = *(undefined4 *)((int)puVar2 + iVar6);
    puVar2 = puVar2 + 1;
    this = this + 0x1c;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


