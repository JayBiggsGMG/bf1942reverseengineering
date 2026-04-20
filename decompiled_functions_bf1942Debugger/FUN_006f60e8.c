/*
 * Program: BF1942_r.exe
 * Function: FUN_006f60e8
 * Entry: 006f60e8
 * Naming: address-based
 */


void FUN_006f60e8(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_18 [5];
  
  puVar5 = local_18;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_006f3c14();
  if (param_2 != 0) {
    iVar4 = FUN_006f3be6();
    if (0xcccccccU - iVar4 < param_2) {
      FUN_006f3c69();
    }
    else {
      iVar4 = FUN_006f3be6();
      if (uVar1 < iVar4 + param_2) {
        if (0xccccccc - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_006f3be6();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_006f3be6();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_006f6098(*(undefined4 *)(in_ECX + 4));
        FUN_006f60be(uVar2);
        FUN_006f6098(param_1);
        iVar3 = FUN_006f3be6();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x14 + iVar4;
        *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 0x14;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x14) < param_2) {
          FUN_006f6098(param_1);
          FUN_006f60be(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x14;
        }
        else {
          uVar2 = FUN_006f6098(*(int *)(in_ECX + 8) + param_2 * -0x14);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_006f5d9e(param_1);
        }
        FUN_006f4f49();
      }
    }
  }
  return;
}


