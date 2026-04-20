/*
 * Program: BF1942_r.exe
 * Function: FUN_00620d11
 * Entry: 00620d11
 * Naming: address-based
 */


void FUN_00620d11(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_006201fc();
  uVar1 = FUN_0061bc0b();
  if (param_2 != 0) {
    iVar2 = FUN_0061bc21();
    if (0xcccccccU - iVar2 < param_2) {
      FUN_0061bdff();
    }
    else {
      iVar2 = FUN_0061bc21();
      if (uVar1 < iVar2 + param_2) {
        if (0xccccccc - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0061bc21();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0061bc21();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00620cb4(*(undefined4 *)(in_ECX + 4));
        FUN_00620cd4(uVar3);
        FUN_00620cb4(param_1);
        iVar4 = FUN_0061bc21();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00620c35();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x14 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x14;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x14) < param_2) {
          FUN_00620cb4(param_1);
          FUN_00620cd4(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x14;
        }
        else {
          uVar3 = FUN_00620cb4(*(int *)(in_ECX + 8) + param_2 * -0x14);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00620435(param_1);
        }
        FUN_00620415();
      }
    }
  }
  FUN_0061fece();
  return;
}


