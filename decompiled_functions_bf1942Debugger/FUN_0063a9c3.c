/*
 * Program: BF1942_r.exe
 * Function: FUN_0063a9c3
 * Entry: 0063a9c3
 * Naming: address-based
 */


void FUN_0063a9c3(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_14 [16];
  
  FUN_00639ceb(param_3);
  uVar1 = FUN_00631a7a();
  if (param_2 != 0) {
    iVar2 = FUN_006313b9();
    if (0xfffffffU - iVar2 < param_2) {
      FUN_00631921();
    }
    else {
      iVar2 = FUN_006313b9();
      if (uVar1 < iVar2 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006313b9();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006313b9();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x10);
        uVar3 = FUN_0063a8cb(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_0063a91e(uVar3,param_2,local_14);
        FUN_0063a8cb(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_006313b9();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0063a859(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 4) < param_2) {
          FUN_0063a8cb(param_1,iVar2,param_2 * 0x10 + param_1);
          FUN_0063a91e(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_14
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x10;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_0063a8cb(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0063a006(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
        }
        FUN_00639fe6(param_1,iVar2);
      }
    }
  }
  FUN_00639ad2();
  return;
}


