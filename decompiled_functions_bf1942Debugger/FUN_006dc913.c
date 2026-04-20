/*
 * Program: BF1942_r.exe
 * Function: FUN_006dc913
 * Entry: 006dc913
 * Naming: address-based
 */


void FUN_006dc913(int param_1,uint param_2,undefined4 *param_3)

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
  uVar1 = FUN_006dadc2();
  if (param_2 != 0) {
    iVar4 = FUN_006dad6b();
    if (0x7ffffffU - iVar4 < param_2) {
      FUN_006dae53();
    }
    else {
      iVar4 = FUN_006dad6b();
      if (uVar1 < iVar4 + param_2) {
        if (0x7ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_006dad6b();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_006dad6b();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c(uVar1 * 0x20);
        uVar2 = FUN_006dc6f9(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
        uVar2 = FUN_006dc739(uVar2,param_2,local_24);
        FUN_006dc6f9(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
        iVar3 = FUN_006dad6b();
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
          FUN_006dc6f9(param_1,iVar4,param_2 * 0x20 + param_1);
          FUN_006dc739(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_24
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
          iVar4 = *(int *)(in_ECX + 8) + param_2 * -0x20;
        }
        else {
          iVar3 = iVar4 + param_2 * -0x20;
          uVar2 = FUN_006dc6f9(iVar3,iVar4,iVar4);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_006dbffb(param_1,iVar3,iVar4);
          iVar4 = param_2 * 0x20 + param_1;
        }
        FUN_006dbfd6(param_1,iVar4);
      }
    }
  }
  return;
}


