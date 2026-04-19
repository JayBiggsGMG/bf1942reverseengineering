// Function: FUN_0050e780
// Address: 0050e780


undefined4 __thiscall FUN_0050e780(int *param_1,undefined *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puStack_10;
  int *piStack_c;
  undefined1 auStack_8 [8];
  
  piVar1 = param_3;
  if (param_3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_3 + 8))(DAT_008dcbcc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(param_1);
    }
  }
  if (param_2 == PTR_DAT_00927a04) {
    if (piVar1 == (int *)0x0) {
      if ((int *)param_1[0x16] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x16] + 4))();
        param_1[0x16] = 0;
      }
      param_1[0x16] = 0;
      return 1;
    }
    iVar3 = (**(code **)(*piVar1 + 8))(PTR_DAT_00927a04);
    if ((int *)param_1[0x16] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x16] + 4))();
      param_1[0x16] = 0;
    }
    param_1[0x16] = iVar3;
  }
  else if (param_2 == DAT_008fefe4) {
    if (piVar1 == (int *)0x0) {
      if ((int *)param_1[0x1a] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x1a] + 4))();
        param_1[0x1a] = 0;
      }
      param_1[0x1a] = 0;
      return 1;
    }
    iVar3 = (**(code **)(*piVar1 + 8))(DAT_008fefe4);
    if ((int *)param_1[0x1a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x1a] + 4))();
      param_1[0x1a] = 0;
    }
    param_1[0x1a] = iVar3;
  }
  else if (param_2 == DAT_008dcc20) {
    if (piVar1 == (int *)0x0) {
      if ((int *)param_1[0x19] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x19] + 4))();
        param_1[0x19] = 0;
      }
      param_1[0x19] = 0;
      return 1;
    }
    iVar3 = (**(code **)(*piVar1 + 8))(DAT_008dcc20);
    if ((int *)param_1[0x19] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x19] + 4))();
      param_1[0x19] = 0;
    }
    param_1[0x19] = iVar3;
  }
  else if (param_2 == DAT_00903490) {
    if (piVar1 == (int *)0x0) {
      if ((int *)param_1[0x17] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x17] + 4))();
        param_1[0x17] = 0;
      }
      uVar5 = 0x800000;
      param_1[0x17] = 0;
      uVar4 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 8))(DAT_00903490);
      if ((int *)param_1[0x17] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x17] + 4))();
        param_1[0x17] = 0;
      }
      uVar5 = 0;
      param_1[0x17] = iVar3;
      uVar4 = 0x800000;
    }
    (**(code **)(*param_1 + 0x28))(uVar4,uVar5);
    (**(code **)(*param_1 + 0x28))(0x280020,0);
  }
  else {
    if (piVar1 == (int *)0x0) {
      FUN_004a2e40(&param_2);
      return 1;
    }
    puStack_10 = param_2;
    piStack_c = piVar1;
    FUN_004a2b90(auStack_8,&puStack_10);
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))();
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  return 1;
}


