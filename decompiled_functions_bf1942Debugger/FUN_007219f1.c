/*
 * Program: BF1942_r.exe
 * Function: FUN_007219f1
 * Entry: 007219f1
 * Naming: address-based
 */


void FUN_007219f1(undefined4 *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  FUN_00701208();
  uVar1 = FUN_00720155();
  if (param_2 != 0) {
    iVar2 = FUN_00720168();
    if (0x3fffffffU - iVar2 < param_2) {
      FUN_00720261();
    }
    else {
      iVar2 = FUN_00720168();
      if (uVar1 < iVar2 + param_2) {
        if (0x3fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_00720168();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_00720168();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_007218d5(*(undefined4 *)(in_ECX + 4));
        FUN_007219b7(uVar3);
        FUN_007218d5(param_1);
        iVar4 = FUN_00720168();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_007212a8();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 4 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - (int)param_1 >> 2) < param_2) {
        FUN_007218d5(param_1);
        FUN_007219b7(*(undefined4 *)(in_ECX + 8));
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        iVar2 = *(int *)(in_ECX + 8);
        for (; param_1 != (undefined4 *)(iVar2 + param_2 * -4); param_1 = param_1 + 1) {
          *param_1 = param_3;
        }
      }
      else {
        uVar3 = FUN_007218d5(*(int *)(in_ECX + 8) + param_2 * -4);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_00720bd1(param_1);
        puVar5 = param_1 + param_2;
        for (; param_1 != puVar5; param_1 = param_1 + 1) {
          *param_1 = param_3;
        }
      }
    }
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))();
  }
  return;
}


