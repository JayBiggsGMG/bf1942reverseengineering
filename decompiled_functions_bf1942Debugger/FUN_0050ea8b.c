/*
 * Program: BF1942_r.exe
 * Function: FUN_0050ea8b
 * Entry: 0050ea8b
 * Naming: address-based
 */


void FUN_0050ea8b(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  int local_8;
  
  if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
    thunk_FUN_004266c6();
  }
  iVar1 = (**(code **)(*DAT_00c285d4 + 0xa4))();
  local_8 = **(int **)(iVar1 + 4);
  if ((int *)local_8 != *(int **)(iVar1 + 4)) {
    do {
      (**(code **)(**(int **)(local_8 + 0x10) + 0x4c))(0);
      thunk_FUN_0042936f();
    } while (local_8 != *(int *)(iVar1 + 4));
  }
  if (*(int *)(in_ECX + 0x10) == 5) {
    local_8 = *(undefined4 *)(in_ECX + 0x290);
  }
  else {
    local_8 = *(undefined4 *)(in_ECX + 0x28c);
  }
  uVar2 = FUN_00921ea8();
  uVar4 = 2;
  (**(code **)(*DAT_00c24f28 + 0x10))(2,uVar2);
  FUN_004feac2(uVar4);
  uVar2 = FUN_00921ea8();
  uVar4 = 1;
  (**(code **)(*DAT_00c24f28 + 0x10))(1,uVar2);
  FUN_004feac2(uVar4);
  if (*(int *)(in_ECX + 0x10) == 5) {
    iVar1 = *(int *)(DAT_00c3af1c + 0x28);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"def");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar3 = FUN_006018db(3,local_28,0x9b9,local_44);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Defender has to be set for objective mode");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    (**(code **)(*DAT_00c24f28 + 0x10))(iVar1,100);
    FUN_004feac2(iVar1);
    iVar1 = (**(code **)(*DAT_00c24f28 + 0x10))(1);
    DAT_00c278f0 = *(undefined4 *)(iVar1 + 0x48);
    iVar1 = (**(code **)(*DAT_00c24f28 + 0x10))(2);
    DAT_00c278f4 = *(undefined4 *)(iVar1 + 0x48);
    uVar2 = 1;
    (**(code **)(*DAT_00c24f28 + 0x10))(1,DAT_00c278f0);
    FUN_004feac2(uVar2);
    uVar2 = 2;
    (**(code **)(*DAT_00c24f28 + 0x10))(2,DAT_00c278f4);
    FUN_004feac2(uVar2);
  }
  return;
}


