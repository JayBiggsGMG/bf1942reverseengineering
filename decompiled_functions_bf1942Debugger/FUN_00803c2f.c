/*
 * Program: BF1942_r.exe
 * Function: FUN_00803c2f
 * Entry: 00803c2f
 * Naming: address-based
 */


void FUN_00803c2f(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_14 [16];
  
  FUN_00802c16(param_3);
  uVar1 = FUN_007ffaa2();
  if (param_2 != 0) {
    iVar2 = FUN_007ff691();
    if (0xfffffffU - iVar2 < param_2) {
      FUN_007ff979();
    }
    else {
      iVar2 = FUN_007ff691();
      if (uVar1 < iVar2 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_007ff691();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_007ff691();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x10);
        uVar3 = FUN_00803b4d(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_00803b98(uVar3,param_2,local_14);
        FUN_00803b4d(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_007ff691();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00803ac2(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 4) < param_2) {
          FUN_00803b4d(param_1,iVar2,param_2 * 0x10 + param_1);
          FUN_00803b98(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_14
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x10;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_00803b4d(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00803752(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
        }
        FUN_00803653(param_1,iVar2);
      }
    }
  }
  FUN_008025a4();
  return;
}


