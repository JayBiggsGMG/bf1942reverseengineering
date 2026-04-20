/*
 * Program: BF1942_r.exe
 * Function: FUN_007333d9
 * Entry: 007333d9
 * Naming: address-based
 */


void FUN_007333d9(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_00732f44();
  if (param_2 != 0) {
    iVar2 = FUN_00732f2e();
    if (0xf0f0f0fU - iVar2 < param_2) {
      FUN_00732fdd();
    }
    else {
      iVar2 = FUN_00732f2e();
      if (uVar1 < iVar2 + param_2) {
        if (0xf0f0f0f - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_00732f2e();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_00732f2e();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00733384(*(undefined4 *)(in_ECX + 4));
        FUN_007333b4(uVar3);
        FUN_00733384(param_1);
        iVar4 = FUN_00732f2e();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x11 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x11 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x11) < param_2) {
          FUN_00733384(param_1);
          FUN_007333b4(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x11;
        }
        else {
          uVar3 = FUN_00733384(*(int *)(in_ECX + 8) + param_2 * -0x11);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_007332c7(param_1);
        }
        FUN_007332a7();
      }
    }
  }
  return;
}


