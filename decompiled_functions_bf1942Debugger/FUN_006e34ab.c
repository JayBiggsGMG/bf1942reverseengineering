/*
 * Program: BF1942_r.exe
 * Function: FUN_006e34ab
 * Entry: 006e34ab
 * Naming: address-based
 */


void FUN_006e34ab(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [44];
  
  FUN_006e242c();
  uVar1 = FUN_006e2485();
  if (param_2 != 0) {
    iVar2 = FUN_006e224b();
    if (0x5555555U - iVar2 < param_2) {
      FUN_006e249b();
    }
    else {
      iVar2 = FUN_006e224b();
      if (uVar1 < iVar2 + param_2) {
        if (0x5555555 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006e224b();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006e224b();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006e3062(*(undefined4 *)(in_ECX + 4));
        FUN_006e3378(uVar3);
        FUN_006e3062(param_1);
        iVar4 = FUN_006e224b();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006e2dd1();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x30 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x30 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x30) < param_2) {
          FUN_006e3062(param_1);
          FUN_006e3378(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x30;
        }
        else {
          uVar3 = FUN_006e3062(*(int *)(in_ECX + 8) + param_2 * -0x30);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006e2c4c(param_1);
        }
        FUN_006e2948();
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return;
}


