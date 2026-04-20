/*
 * Program: BF1942_r.exe
 * Function: FUN_00640a26
 * Entry: 00640a26
 * Naming: address-based
 */


void FUN_00640a26(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_0063fc07();
  uVar1 = FUN_0063e648();
  if (param_2 != 0) {
    iVar2 = FUN_0063e4bf();
    if (0x35e50d7U - iVar2 < param_2) {
      FUN_0063e578();
    }
    else {
      iVar2 = FUN_0063e4bf();
      if (uVar1 < iVar2 + param_2) {
        if (0x35e50d7 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0063e4bf();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0063e4bf();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00640944(*(undefined4 *)(in_ECX + 4));
        FUN_0064098f(uVar3);
        FUN_00640944(param_1);
        iVar4 = FUN_0063e4bf();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006408d2();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x4c + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x4c + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x4c) < param_2) {
          FUN_00640944(param_1);
          FUN_0064098f(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x4c;
        }
        else {
          uVar3 = FUN_00640944(*(int *)(in_ECX + 8) + param_2 * -0x4c);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00640617(param_1);
        }
        FUN_006405f7();
      }
    }
  }
  FUN_0063fe95();
  return;
}


