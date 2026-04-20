/*
 * Program: BF1942_r.exe
 * Function: FUN_00706574
 * Entry: 00706574
 * Naming: address-based
 */


void FUN_00706574(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_00705739();
  uVar1 = FUN_00705300();
  if (param_2 != 0) {
    iVar2 = FUN_00704fa7();
    if (0x6666666U - iVar2 < param_2) {
      FUN_00704fec();
    }
    else {
      iVar2 = FUN_00704fa7();
      if (uVar1 < iVar2 + param_2) {
        if (0x6666666 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_00704fa7();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_00704fa7();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00706205(*(undefined4 *)(in_ECX + 4));
        FUN_007064b7(uVar3);
        FUN_00706205(param_1);
        iVar4 = FUN_00704fa7();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00705f2b();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x28 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x28;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x28) < param_2) {
          FUN_00706205(param_1);
          FUN_007064b7(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
        }
        else {
          uVar3 = FUN_00706205(*(int *)(in_ECX + 8) + param_2 * -0x28);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00705c29(param_1);
        }
        FUN_0070581b();
      }
    }
  }
  FUN_0070529c();
  return;
}


