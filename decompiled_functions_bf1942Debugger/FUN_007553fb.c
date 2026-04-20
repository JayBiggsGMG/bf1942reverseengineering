/*
 * Program: BF1942_r.exe
 * Function: FUN_007553fb
 * Entry: 007553fb
 * Naming: address-based
 */


void FUN_007553fb(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_3c [14];
  
  puVar5 = local_3c;
  for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_0075398b();
  if (param_2 != 0) {
    iVar4 = FUN_00753944();
    if (0x4924924U - iVar4 < param_2) {
      FUN_007539aa();
    }
    else {
      iVar4 = FUN_00753944();
      if (uVar1 < iVar4 + param_2) {
        if (0x4924924 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_00753944();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_00753944();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_0075518c(*(undefined4 *)(in_ECX + 4));
        FUN_007553a3(uVar2);
        FUN_0075518c(param_1);
        iVar3 = FUN_00753944();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x38 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x38 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x38) < param_2) {
          FUN_0075518c(param_1);
          FUN_007553a3(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x38;
        }
        else {
          uVar2 = FUN_0075518c(*(int *)(in_ECX + 8) + param_2 * -0x38);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_00754e9f(param_1);
        }
        FUN_00754e7a();
      }
    }
  }
  return;
}


