/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7914
 * Entry: 007f7914
 * Naming: address-based
 */


void FUN_007f7914(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_007f6f8a();
  if (param_2 != 0) {
    iVar2 = FUN_007f6ea5();
    if (0x1fffffffU - iVar2 < param_2) {
      FUN_007f6eb8();
    }
    else {
      iVar2 = FUN_007f6ea5();
      if (uVar1 < iVar2 + param_2) {
        if (0x1fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_007f6ea5();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_007f6ea5();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_007f75e5(*(undefined4 *)(in_ECX + 4));
        FUN_007f7836(uVar3);
        FUN_007f75e5(param_1);
        iVar4 = FUN_007f6ea5();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
          FUN_007f75e5(param_1);
          FUN_007f7836(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        }
        else {
          uVar3 = FUN_007f75e5(*(int *)(in_ECX + 8) + param_2 * -8);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_007f7478(param_1);
        }
        FUN_007f7248();
      }
    }
  }
  return;
}


