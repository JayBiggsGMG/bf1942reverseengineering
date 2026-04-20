/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3777
 * Entry: 006d3777
 * Naming: address-based
 */


void FUN_006d3777(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_1c [6];
  
  puVar5 = local_1c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_006d310e();
  if (param_2 != 0) {
    iVar4 = FUN_006d308c();
    if (0xaaaaaaaU - iVar4 < param_2) {
      FUN_006d30a8();
    }
    else {
      iVar4 = FUN_006d308c();
      if (uVar1 < iVar4 + param_2) {
        if (0xaaaaaaa - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_006d308c();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_006d308c();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_006d369c(*(undefined4 *)(in_ECX + 4));
        FUN_006d36ff(uVar2);
        FUN_006d369c(param_1);
        iVar3 = FUN_006d308c();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x18 + iVar4;
        *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 0x18;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x18) < param_2) {
          FUN_006d369c(param_1);
          FUN_006d36ff(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x18;
        }
        else {
          uVar2 = FUN_006d369c(*(int *)(in_ECX + 8) + param_2 * -0x18);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_006d345d(param_1);
        }
        FUN_006d3322();
      }
    }
  }
  return;
}


