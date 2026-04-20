/*
 * Program: BF1942_r.exe
 * Function: FUN_004fba19
 * Entry: 004fba19
 * Naming: address-based
 */


void FUN_004fba19(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_f4 [60];
  
  puVar5 = local_f4;
  for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_004fa0a7();
  if (param_2 != 0) {
    iVar4 = FUN_004fa0bf();
    if (0x1111111U - iVar4 < param_2) {
      FUN_004fa21f();
    }
    else {
      iVar4 = FUN_004fa0bf();
      if (uVar1 < iVar4 + param_2) {
        if (0x1111111 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_004fa0bf();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_004fa0bf();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_004fb631(*(undefined4 *)(in_ECX + 4));
        FUN_004fb7fc(uVar2);
        FUN_004fb631(param_1);
        iVar3 = FUN_004fa0bf();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0xf0 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0xf0 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0xf0) < param_2) {
          FUN_004fb631(param_1);
          FUN_004fb7fc(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xf0;
        }
        else {
          uVar2 = FUN_004fb631(*(int *)(in_ECX + 8) + param_2 * -0xf0);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_004faeea(param_1);
        }
        FUN_004fa738();
      }
    }
  }
  return;
}


