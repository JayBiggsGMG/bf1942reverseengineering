/*
 * Program: BF1942_r.exe
 * Function: FUN_007bda75
 * Entry: 007bda75
 * Naming: address-based
 */


void FUN_007bda75(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int local_8;
  
  piVar2 = param_1;
  iVar4 = *param_1;
  iVar1 = param_1[0x13];
  iVar7 = 0;
  param_1 = (int *)0x0;
  local_8 = 0;
  (**(code **)(iVar4 + 0xe4))();
  iVar4 = thunk_FUN_0047360f();
  uVar5 = 0;
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*piVar2 + 0xe4))();
    param_1 = (int *)**(int **)(iVar4 + 4);
    iVar7 = *(int *)(iVar1 + 0x3a0) * *(int *)(iVar1 + 0x394);
    uVar6 = 0;
    (**(code **)(*piVar2 + 0xe4))();
    iVar4 = thunk_FUN_0047360f();
    uVar5 = 0;
    if (iVar4 != 0) {
      do {
        iVar4 = (**(code **)(*piVar2 + 0xe4))();
        local_8 = local_8 + *(int *)(*(int *)(iVar4 + 4) + uVar6 * 4);
        uVar6 = uVar6 + 1;
        (**(code **)(*piVar2 + 0xe4))();
        uVar5 = thunk_FUN_0047360f();
      } while (uVar6 < uVar5);
    }
  }
  if (param_2 == '\0') {
    if ((param_1 == (int *)0xffffffff) || (iVar7 == -1)) {
      uVar5 = 1;
    }
    else {
      uVar5 = uVar5 & 0xffffff00;
    }
    FUN_007bd94b(local_8,iVar7,param_1,uVar5);
  }
  else {
    if ((param_1 == (int *)0xffffffff) || (iVar7 == -1)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(int **)(in_ECX + 0x34) = param_1;
    *(undefined1 *)(in_ECX + 0x6d) = uVar3;
    (**(code **)(*piVar2 + 0xe4))();
    iVar4 = thunk_FUN_0047360f();
    FUN_007beb35(local_8,iVar7,iVar4 + -1);
  }
  return;
}


