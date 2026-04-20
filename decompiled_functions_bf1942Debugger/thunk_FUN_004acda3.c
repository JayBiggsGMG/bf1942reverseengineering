/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004acda3
 * Entry: 00406b3b
 * Naming: address-based
 */


void thunk_FUN_004acda3(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 auStack_2c [10];
  
  puVar5 = auStack_2c;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = thunk_FUN_004aa2cb();
  if (param_2 != 0) {
    iVar4 = thunk_FUN_004aa2e6();
    if (0x6666666U - iVar4 < param_2) {
      thunk_FUN_004aa434();
    }
    else {
      iVar4 = thunk_FUN_004aa2e6();
      if (uVar1 < iVar4 + param_2) {
        if (0x6666666 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = thunk_FUN_004aa2e6();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = thunk_FUN_004aa2e6();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = thunk_FUN_004ac2e9(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_004acd6d(uVar2);
        thunk_FUN_004ac2e9(param_1);
        iVar3 = thunk_FUN_004aa2e6();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x28 + iVar4;
        *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 0x28;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x28) < param_2) {
          thunk_FUN_004ac2e9(param_1);
          thunk_FUN_004acd6d(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
        }
        else {
          uVar2 = thunk_FUN_004ac2e9(*(int *)(in_ECX + 8) + param_2 * -0x28);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          thunk_FUN_004abe25(param_1);
        }
        thunk_FUN_004ab2e0();
      }
    }
  }
  return;
}


