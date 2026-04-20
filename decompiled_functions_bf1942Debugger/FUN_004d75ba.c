/*
 * Program: BF1942_r.exe
 * Function: FUN_004d75ba
 * Entry: 004d75ba
 * Naming: address-based
 */


void FUN_004d75ba(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_004d4f94();
  if (param_2 != 0) {
    iVar2 = FUN_004d4d59();
    if (0x15555555U - iVar2 < param_2) {
      FUN_004d50d8();
    }
    else {
      iVar2 = FUN_004d4d59();
      if (uVar1 < iVar2 + param_2) {
        if (0x15555555 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_004d4d59();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_004d4d59();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_004d6ff9(*(undefined4 *)(in_ECX + 4));
        FUN_004d73de(uVar3);
        FUN_004d6ff9(param_1);
        iVar4 = FUN_004d4d59();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0xc + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0xc;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0xc) < param_2) {
          FUN_004d6ff9(param_1);
          FUN_004d73de(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
        }
        else {
          uVar3 = FUN_004d6ff9(*(int *)(in_ECX + 8) + param_2 * -0xc);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_004d6326(param_1);
        }
        FUN_004d6305();
      }
    }
  }
  return;
}


