/*
 * Program: BF1942_r.exe
 * Function: FUN_005c85d2
 * Entry: 005c85d2
 * Naming: address-based
 */


void FUN_005c85d2(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_5c [22];
  
  puVar5 = local_5c;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_005c6b7c();
  if (param_2 != 0) {
    iVar4 = FUN_005c6aab();
    if (0x2e8ba2eU - iVar4 < param_2) {
      FUN_005c6cd4();
    }
    else {
      iVar4 = FUN_005c6aab();
      if (uVar1 < iVar4 + param_2) {
        if (0x2e8ba2e - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_005c6aab();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_005c6aab();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_005c7ac5(*(undefined4 *)(in_ECX + 4));
        FUN_005c83a7(uVar2);
        FUN_005c7ac5(param_1);
        iVar3 = FUN_005c6aab();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x58 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x58 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x58) < param_2) {
          FUN_005c7ac5(param_1);
          FUN_005c83a7(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x58;
        }
        else {
          uVar2 = FUN_005c7ac5(*(int *)(in_ECX + 8) + param_2 * -0x58);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_005c77b1(param_1);
        }
        FUN_005c71dd();
      }
    }
  }
  return;
}


