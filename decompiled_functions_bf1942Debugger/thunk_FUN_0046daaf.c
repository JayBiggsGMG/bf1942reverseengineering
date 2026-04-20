/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046daaf
 * Entry: 00409340
 * Naming: address-based
 */


void thunk_FUN_0046daaf(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  thunk_FUN_00431728();
  uVar1 = thunk_FUN_00431697();
  if (param_2 != 0) {
    iVar2 = thunk_FUN_004316b2();
    if (0x71c71c7U - iVar2 < param_2) {
      thunk_FUN_00431789();
    }
    else {
      iVar2 = thunk_FUN_004316b2();
      if (uVar1 < iVar2 + param_2) {
        if (0x71c71c7 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = thunk_FUN_004316b2();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = thunk_FUN_004316b2();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = thunk_FUN_00431f10(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_0046da64(uVar3);
        thunk_FUN_00431f10(param_1);
        iVar4 = thunk_FUN_004316b2();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00431e68();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x24 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x24;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x24) < param_2) {
          thunk_FUN_00431f10(param_1);
          thunk_FUN_0046da64(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x24;
        }
        else {
          uVar3 = thunk_FUN_00431f10(*(int *)(in_ECX + 8) + param_2 * -0x24);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          thunk_FUN_00431d06(param_1);
        }
        thunk_FUN_00431cde();
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  return;
}


