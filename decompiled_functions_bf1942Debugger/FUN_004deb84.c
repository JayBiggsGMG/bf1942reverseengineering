/*
 * Program: BF1942_r.exe
 * Function: FUN_004deb84
 * Entry: 004deb84
 * Naming: address-based
 */


void FUN_004deb84(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_004da55c();
  uVar1 = FUN_004da1d5();
  if (param_2 != 0) {
    iVar2 = FUN_004da1eb();
    if (0x4924924U - iVar2 < param_2) {
      FUN_004da3b5();
    }
    else {
      iVar2 = FUN_004da1eb();
      if (uVar1 < iVar2 + param_2) {
        if (0x4924924 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_004da1eb();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_004da1eb();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_004dd2ef(*(undefined4 *)(in_ECX + 4));
        FUN_004dea92(uVar3);
        FUN_004dd2ef(param_1);
        iVar4 = FUN_004da1eb();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x38 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x38 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x38) < param_2) {
          FUN_004dd2ef(param_1);
          FUN_004dea92(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x38;
        }
        else {
          uVar3 = FUN_004dd2ef(*(int *)(in_ECX + 8) + param_2 * -0x38);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_004dbf17(param_1);
        }
        FUN_004db301();
      }
    }
  }
  return;
}


