/*
 * Program: BF1942_r.exe
 * Function: FUN_00639b02
 * Entry: 00639b02
 * Naming: address-based
 */


void FUN_00639b02(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_0063686c();
  uVar1 = FUN_00631a93();
  if (param_2 != 0) {
    iVar2 = FUN_006313d7();
    if (0x1af286bU - iVar2 < param_2) {
      FUN_00631aab();
    }
    else {
      iVar2 = FUN_006313d7();
      if (uVar1 < iVar2 + param_2) {
        if (0x1af286b - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006313d7();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006313d7();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006399cb(*(undefined4 *)(in_ECX + 4));
        FUN_00639a42(uVar3);
        FUN_006399cb(param_1);
        iVar4 = FUN_006313d7();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00639620();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x98 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x98 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x98) < param_2) {
          FUN_006399cb(param_1);
          FUN_00639a42(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x98;
        }
        else {
          uVar3 = FUN_006399cb(*(int *)(in_ECX + 8) + param_2 * -0x98);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00638e55(param_1);
        }
        FUN_00638e32();
      }
    }
  }
  FUN_0063675a();
  return;
}


