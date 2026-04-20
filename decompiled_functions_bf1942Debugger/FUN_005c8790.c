/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8790
 * Entry: 005c8790
 * Naming: address-based
 */


void FUN_005c8790(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24 [8];
  
  puVar5 = local_24;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_005c6bb3();
  if (param_2 != 0) {
    iVar4 = FUN_005c6acf();
    if (0x7ffffffU - iVar4 < param_2) {
      FUN_005c6d55();
    }
    else {
      iVar4 = FUN_005c6acf();
      if (uVar1 < iVar4 + param_2) {
        if (0x7ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_005c6acf();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_005c6acf();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c(uVar1 * 0x20);
        uVar2 = FUN_005c7ae8(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
        uVar2 = FUN_005c83c9(uVar2,param_2,local_24);
        FUN_005c7ae8(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
        iVar3 = FUN_005c6acf();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x20 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x20 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8);
        if ((uint)(iVar4 - param_1 >> 5) < param_2) {
          FUN_005c7ae8(param_1,iVar4,param_2 * 0x20 + param_1);
          FUN_005c83c9(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_24
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
          iVar4 = *(int *)(in_ECX + 8) + param_2 * -0x20;
        }
        else {
          iVar3 = iVar4 + param_2 * -0x20;
          uVar2 = FUN_005c7ae8(iVar3,iVar4,iVar4);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_005c7805(param_1,iVar3,iVar4);
          iVar4 = param_2 * 0x20 + param_1;
        }
        FUN_005c77e0(param_1,iVar4);
      }
    }
  }
  return;
}


