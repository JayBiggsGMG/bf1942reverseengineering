/*
 * Program: BF1942_r.exe
 * Function: FUN_00828a50
 * Entry: 00828a50
 * Naming: address-based
 */


undefined1
FUN_00828a50(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar3 = FUN_0089bc08(param_1,param_2,param_3,param_4,param_5);
  uVar4 = 0;
  if (cVar3 != '\0') {
    iVar1 = **(int **)(in_ECX + 0xe4);
    iVar5 = (**(code **)(iVar1 + 4))();
    uVar6 = (**(code **)(iVar1 + 0x14))(iVar5 + -1);
    piVar2 = *(int **)(in_ECX + 0xb4 + param_2 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(uVar6);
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
    param_5 = 0;
    thunk_FUN_00483824(&param_5);
    uVar7 = (**(code **)(**(int **)(in_ECX + 0xe4) + 4))();
    if (uVar7 < 8) {
      uVar7 = (**(code **)(**(int **)(in_ECX + 0xe4) + 4))();
    }
    else {
      uVar7 = (**(code **)(**(int **)(in_ECX + 0xe4) + 4))();
      uVar7 = uVar7 >> 1;
    }
    (**(code **)(*(int *)(*(int *)(in_ECX + 0xd4) + 4) + 0x10))(uVar7);
    uVar4 = 1;
  }
  return uVar4;
}


