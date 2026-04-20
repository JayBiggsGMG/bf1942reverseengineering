/*
 * Program: BF1942_r.exe
 * Function: FUN_005c894a
 * Entry: 005c894a
 * Naming: address-based
 */


void FUN_005c894a(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  
  puVar5 = &local_24;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)param_3;
  *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)param_3 + 2);
  uVar1 = FUN_005c6c2a();
  if (param_2 != 0) {
    iVar4 = FUN_005c6b21();
    if (0x8421084U - iVar4 < param_2) {
      FUN_005c6dcb();
    }
    else {
      iVar4 = FUN_005c6b21();
      if (uVar1 < iVar4 + param_2) {
        if (0x8421084 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_005c6b21();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_005c6b21();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_005c7b0b(*(undefined4 *)(in_ECX + 4));
        FUN_005c83eb(uVar2);
        FUN_005c7b0b(param_1);
        iVar3 = FUN_005c6b21();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x1f + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x1f + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x1f) < param_2) {
          FUN_005c7b0b(param_1);
          FUN_005c83eb(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x1f;
        }
        else {
          uVar2 = FUN_005c7b0b(*(int *)(in_ECX + 8) + param_2 * -0x1f);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_005c785c(param_1);
        }
        FUN_005c7834();
      }
    }
  }
  return;
}


