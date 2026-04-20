/*
 * Program: BF1942_r.exe
 * Function: FUN_005322bd
 * Entry: 005322bd
 * Naming: address-based
 */


void FUN_005322bd(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [40];
  
  FUN_0052b680();
  uVar1 = FUN_0052b609();
  if (param_2 != 0) {
    iVar2 = FUN_0052b61f();
    if (0x6666666U - iVar2 < param_2) {
      FUN_0052b6a8();
    }
    else {
      iVar2 = FUN_0052b61f();
      if (uVar1 < iVar2 + param_2) {
        if (0x6666666 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0052b61f();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0052b61f();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_0052bceb(*(undefined4 *)(in_ECX + 4));
        FUN_00532216(uVar3);
        FUN_0052bceb(param_1);
        iVar4 = FUN_0052b61f();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0052bc99();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x28 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x28;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x28) < param_2) {
          FUN_0052bceb(param_1);
          FUN_00532216(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
        }
        else {
          uVar3 = FUN_0052bceb(*(int *)(in_ECX + 8) + param_2 * -0x28);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0052bbc2(param_1);
        }
        FUN_0052bba2();
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


