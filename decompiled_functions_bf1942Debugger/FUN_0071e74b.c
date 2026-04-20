/*
 * Program: BF1942_r.exe
 * Function: FUN_0071e74b
 * Entry: 0071e74b
 * Naming: address-based
 */


void FUN_0071e74b(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_14 [16];
  
  FUN_0063f80c(param_3);
  uVar1 = FUN_0071aba9();
  if (param_2 != 0) {
    iVar2 = FUN_0071aa4f();
    if (0xfffffffU - iVar2 < param_2) {
      FUN_0071ad94();
    }
    else {
      iVar2 = FUN_0071aa4f();
      if (uVar1 < iVar2 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0071aa4f();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0071aa4f();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x10);
        uVar3 = FUN_0071e097(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_0071e713(uVar3,param_2,local_14);
        FUN_0071e097(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_0071aa4f();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0071d994(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 4) < param_2) {
          FUN_0071e097(param_1,iVar2,param_2 * 0x10 + param_1);
          FUN_0071e713(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_14
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x10;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_0071e097(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0071d6b5(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
        }
        FUN_0071cede(param_1,iVar2);
      }
    }
  }
  FUN_004dd382();
  return;
}


