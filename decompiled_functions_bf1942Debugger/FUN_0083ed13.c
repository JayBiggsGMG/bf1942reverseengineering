/*
 * Program: BF1942_r.exe
 * Function: FUN_0083ed13
 * Entry: 0083ed13
 * Naming: address-based
 */


void FUN_0083ed13(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_00835099();
  if (param_2 != 0) {
    iVar2 = FUN_008350af();
    if (0x15555555U - iVar2 < param_2) {
      FUN_008355d1();
    }
    else {
      iVar2 = FUN_008350af();
      if (uVar1 < iVar2 + param_2) {
        if (0x15555555 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_008350af();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_008350af();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_0083b214(*(undefined4 *)(in_ECX + 4));
        FUN_0083d468(uVar3);
        FUN_0083b214(param_1);
        iVar4 = FUN_008350af();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0xc + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0xc;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0xc) < param_2) {
          FUN_0083b214(param_1);
          FUN_0083d468(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
        }
        else {
          uVar3 = FUN_0083b214(*(int *)(in_ECX + 8) + param_2 * -0xc);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_008396dc(param_1);
        }
        FUN_00836244();
      }
    }
  }
  return;
}


