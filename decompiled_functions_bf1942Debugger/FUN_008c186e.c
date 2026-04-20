/*
 * Program: BF1942_r.exe
 * Function: FUN_008c186e
 * Entry: 008c186e
 * Naming: address-based
 */


void FUN_008c186e(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_008c135f();
  if (param_2 != 0) {
    iVar2 = FUN_008c1372();
    if (0x1fffffffU - iVar2 < param_2) {
      FUN_008c14a8();
    }
    else {
      iVar2 = FUN_008c1372();
      if (uVar1 < iVar2 + param_2) {
        if (0x1fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_008c1372();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_008c1372();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_008c17fa(*(undefined4 *)(in_ECX + 4));
        FUN_008c184a(uVar3);
        FUN_008c17fa(param_1);
        iVar4 = FUN_008c1372();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
          FUN_008c17fa(param_1);
          FUN_008c184a(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        }
        else {
          uVar3 = FUN_008c17fa(*(int *)(in_ECX + 8) + param_2 * -8);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_008c16da(param_1);
        }
        FUN_008c16be();
      }
    }
  }
  return;
}


