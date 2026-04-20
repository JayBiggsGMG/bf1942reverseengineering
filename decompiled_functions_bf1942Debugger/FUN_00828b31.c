/*
 * Program: BF1942_r.exe
 * Function: FUN_00828b31
 * Entry: 00828b31
 * Naming: address-based
 */


undefined4 FUN_00828b31(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = *(int **)(in_ECX + 0xe4);
  uVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  uVar4 = (**(code **)(*piVar1 + 4))();
  if (uVar4 < uVar3) {
    FUN_0089c2ef(param_1,param_2,param_3,param_4);
    iVar2 = **(int **)(in_ECX + 0xe4);
    iVar5 = (**(code **)(iVar2 + 4))();
    uVar6 = (**(code **)(iVar2 + 0x14))(iVar5 + -1);
    piVar1 = *(int **)(in_ECX + 0xb4 + param_2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(uVar6);
    }
    local_c = 0;
    local_8 = 0;
    FUN_00827b6f(&local_c);
    local_c = 0;
    local_8 = 0;
    FUN_00827b6f(&local_c);
    local_c = 0;
    local_8 = 0;
    FUN_00827b6f(&local_c);
    param_4 = 0;
    thunk_FUN_00483824(&param_4);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0xe4) + 4))();
    if (uVar3 < 8) {
      uVar6 = (**(code **)(**(int **)(in_ECX + 0xe4) + 4))();
    }
    else {
      param_4 = (**(code **)(**(int **)(in_ECX + 0xe4) + 4))();
      param_4 = param_4 + 1;
      uVar6 = FUN_00921ea8();
    }
    (**(code **)(*(int *)(*(int *)(in_ECX + 0xd4) + 4) + 0x10))(uVar6);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


